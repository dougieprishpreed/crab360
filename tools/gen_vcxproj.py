#!/usr/bin/env python3
"""Regenerates build/xbox360/crab360.vcxproj and .vcxproj.filters (Visual Studio 2010,
"Xbox 360" platform) from the current source tree.

Run it after pulling new code:   python tools/gen_vcxproj.py
Sources: engine/** (minus engine/platform/sdl), game/**.  main/ and tests/ are PC-only.
"""
import os
import uuid

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..'))
OUT = os.path.join(ROOT, 'build', 'xbox360')
PROJECT_GUID = '{7C1A3E6B-2F4D-4C8E-9B1A-3D5E7F9A0C24}'
SRC_DIRS = ['engine', 'game']
EXCLUDE = [os.path.join('engine', 'platform', 'sdl')]

CONFIGS = {
    'Debug': dict(
        defines='_DEBUG;_XBOX;NOMINMAX;_CRT_SECURE_NO_WARNINGS',
        opt='Disabled', runtime='MultiThreadedDebug', debuglibs=True,
        libs='xapilibd.lib;d3d9d.lib;d3dx9d.lib;xgraphicsd.lib;xboxkrnl.lib;xnetd.lib;xaudiod2.lib;x3daudiod.lib;xmcored.lib;xbdm.lib;vcompd.lib',
        ltcg=False),
    'Profile': dict(
        defines='NDEBUG;_XBOX;PROFILE;NOMINMAX;_CRT_SECURE_NO_WARNINGS',
        opt='Full', runtime='MultiThreaded', debuglibs=False,
        libs='xapilibi.lib;d3d9i.lib;d3dx9.lib;xgraphics.lib;xboxkrnl.lib;xnet.lib;xaudio2.lib;x3daudio.lib;xmcore.lib;xbdm.lib;vcomp.lib',
        ltcg=False),
    'Release': dict(
        defines='NDEBUG;_XBOX;NOMINMAX;_CRT_SECURE_NO_WARNINGS',
        opt='Full', runtime='MultiThreaded', debuglibs=False,
        libs='xapilib.lib;d3d9.lib;d3dx9.lib;xgraphics.lib;xboxkrnl.lib;xnet.lib;xaudio2.lib;x3daudio.lib;xmcore.lib;vcomp.lib',
        ltcg=True),
}


def collect():
    srcs, hdrs = [], []
    for d in SRC_DIRS:
        for dp, dn, fns in os.walk(os.path.join(ROOT, d)):
            rel = os.path.relpath(dp, ROOT)
            if any(rel == e or rel.startswith(e + os.sep) for e in EXCLUDE):
                continue
            dn.sort()
            for fn in sorted(fns):
                p = os.path.join(rel, fn)
                if fn.endswith(('.cpp', '.c')):
                    srcs.append(p)
                elif fn.endswith(('.h', '.hpp', '.inl')):
                    hdrs.append(p)
    return srcs, hdrs


def win(p):
    return '..\\..\\' + p.replace('/', '\\')


def gen_project(srcs, hdrs):
    o = []
    o.append('<?xml version="1.0" encoding="utf-8"?>')
    o.append('<Project DefaultTargets="Build" ToolsVersion="4.0" xmlns="http://schemas.microsoft.com/developer/msbuild/2003">')
    o.append('  <ItemGroup Label="ProjectConfigurations">')
    for c in CONFIGS:
        o.append('    <ProjectConfiguration Include="%s|Xbox 360">' % c)
        o.append('      <Configuration>%s</Configuration>' % c)
        o.append('      <Platform>Xbox 360</Platform>')
        o.append('    </ProjectConfiguration>')
    o.append('  </ItemGroup>')
    o.append('  <PropertyGroup Label="Globals">')
    o.append('    <ProjectGuid>%s</ProjectGuid>' % PROJECT_GUID)
    o.append('    <RootNamespace>crab360</RootNamespace>')
    o.append('    <Keyword>Xbox360Proj</Keyword>')
    o.append('  </PropertyGroup>')
    o.append('  <Import Project="$(VCTargetsPath)\\Microsoft.Cpp.Default.props" />')
    for c, s in CONFIGS.items():
        o.append('  <PropertyGroup Condition="\'$(Configuration)|$(Platform)\'==\'%s|Xbox 360\'" Label="Configuration">' % c)
        o.append('    <ConfigurationType>Application</ConfigurationType>')
        o.append('    <UseDebugLibraries>%s</UseDebugLibraries>' % ('true' if s['debuglibs'] else 'false'))
        o.append('    <CharacterSet>MultiByte</CharacterSet>')
        if s['ltcg']:
            o.append('    <WholeProgramOptimization>true</WholeProgramOptimization>')
        o.append('  </PropertyGroup>')
    o.append('  <Import Project="$(VCTargetsPath)\\Microsoft.Cpp.props" />')
    o.append('  <ImportGroup Label="ExtensionSettings">')
    o.append('  </ImportGroup>')
    for c in CONFIGS:
        o.append('  <ImportGroup Label="PropertySheets" Condition="\'$(Configuration)|$(Platform)\'==\'%s|Xbox 360\'">' % c)
        o.append('    <Import Project="$(UserRootDir)\\Microsoft.Cpp.$(Platform).user.props" Condition="exists(\'$(UserRootDir)\\Microsoft.Cpp.$(Platform).user.props\')" Label="LocalAppDataPlatform" />')
        o.append('  </ImportGroup>')
    o.append('  <PropertyGroup Label="UserMacros" />')
    for c, s in CONFIGS.items():
        o.append('  <PropertyGroup Condition="\'$(Configuration)|$(Platform)\'==\'%s|Xbox 360\'">' % c)
        o.append('    <OutDir>$(SolutionDir)$(Configuration)\\</OutDir>')
        o.append('    <IntDir>$(Configuration)\\obj\\</IntDir>')
        o.append('    <LinkIncremental>%s</LinkIncremental>' % ('true' if c == 'Debug' else 'false'))
        o.append('    <RemoteRoot>devkit:\\$(ProjectName)</RemoteRoot>')
        o.append('    <ImageXexOutput>$(OutDir)$(ProjectName).xex</ImageXexOutput>')
        o.append('  </PropertyGroup>')
    for c, s in CONFIGS.items():
        o.append('  <ItemDefinitionGroup Condition="\'$(Configuration)|$(Platform)\'==\'%s|Xbox 360\'">' % c)
        o.append('    <ClCompile>')
        o.append('      <PrecompiledHeader>NotUsing</PrecompiledHeader>')
        o.append('      <WarningLevel>Level3</WarningLevel>')
        o.append('      <Optimization>%s</Optimization>' % s['opt'])
        if c == 'Debug':
            o.append('      <MinimalRebuild>true</MinimalRebuild>')
            o.append('      <DebugInformationFormat>ProgramDatabase</DebugInformationFormat>')
        else:
            o.append('      <FunctionLevelLinking>true</FunctionLevelLinking>')
            o.append('      <StringPooling>true</StringPooling>')
            o.append('      <DebugInformationFormat>ProgramDatabase</DebugInformationFormat>')
        o.append('      <ExceptionHandling>Sync</ExceptionHandling>')
        o.append('      <RuntimeTypeInfo>true</RuntimeTypeInfo>')
        o.append('      <BufferSecurityCheck>false</BufferSecurityCheck>')
        o.append('      <RuntimeLibrary>%s</RuntimeLibrary>' % s['runtime'])
        o.append('      <PreprocessorDefinitions>%s;%%(PreprocessorDefinitions)</PreprocessorDefinitions>' % s['defines'])
        o.append('      <AdditionalIncludeDirectories>..\\..;%(AdditionalIncludeDirectories)</AdditionalIncludeDirectories>')
        o.append('      <MultiProcessorCompilation>true</MultiProcessorCompilation>')
        o.append('    </ClCompile>')
        o.append('    <Link>')
        o.append('      <GenerateDebugInformation>true</GenerateDebugInformation>')
        o.append('      <ProgramDatabaseFile>$(OutDir)$(ProjectName).pdb</ProgramDatabaseFile>')
        o.append('      <AdditionalDependencies>%s;%%(AdditionalDependencies)</AdditionalDependencies>' % s['libs'])
        o.append('      <StackReserveSize>1048576</StackReserveSize>')
        if c != 'Debug':
            o.append('      <OptimizeReferences>true</OptimizeReferences>')
            o.append('      <EnableCOMDATFolding>true</EnableCOMDATFolding>')
        if s['ltcg']:
            o.append('      <LinkTimeCodeGeneration>UseLinkTimeCodeGeneration</LinkTimeCodeGeneration>')
        o.append('    </Link>')
        o.append('    <Deploy>')
        o.append('      <DeploymentType>CopyToHardDrive</DeploymentType>')
        # the XDK's Deploy target runs after ImageXex on every msbuild run (the .sln's Deploy.0
        # doesn't stop it), so it stays off: set false to copy to devkit:\crab360 on every build
        o.append('      <ExcludedFromBuild>true</ExcludedFromBuild>')
        o.append('    </Deploy>')
        o.append('  </ItemDefinitionGroup>')
    o.append('  <ItemGroup>')
    for p in srcs:
        o.append('    <ClCompile Include="%s" />' % win(p))
    o.append('  </ItemGroup>')
    o.append('  <ItemGroup>')
    for p in hdrs:
        o.append('    <ClInclude Include="%s" />' % win(p))
    o.append('  </ItemGroup>')
    o.append('  <Import Project="$(VCTargetsPath)\\Microsoft.Cpp.targets" />')
    o.append('  <ImportGroup Label="ExtensionTargets">')
    o.append('  </ImportGroup>')
    # After every successful build: release\crab360\default.xex + GameData (tools\make_release.bat)
    o.append('  <Target Name="CrabRelease" AfterTargets="Build">')
    o.append('    <Exec Command="call &quot;$(MSBuildProjectDirectory)\\..\\..\\tools\\make_release.bat&quot; $(Configuration)" />')
    o.append('  </Target>')
    o.append('</Project>')
    return '\r\n'.join(o) + '\r\n'


def gen_filters(srcs, hdrs):
    folders = set()
    for p in srcs + hdrs:
        d = os.path.dirname(p)
        while d:
            folders.add(d)
            d = os.path.dirname(d)
    o = ['<?xml version="1.0" encoding="utf-8"?>',
         '<Project ToolsVersion="4.0" xmlns="http://schemas.microsoft.com/developer/msbuild/2003">',
         '  <ItemGroup>']
    for f in sorted(folders):
        g = '{%s}' % uuid.uuid5(uuid.NAMESPACE_URL, 'crab360/' + f.replace(os.sep, '/'))
        o.append('    <Filter Include="%s">' % f.replace('/', '\\'))
        o.append('      <UniqueIdentifier>%s</UniqueIdentifier>' % g.upper())
        o.append('    </Filter>')
    o.append('  </ItemGroup>')
    for tag, lst in (('ClCompile', srcs), ('ClInclude', hdrs)):
        o.append('  <ItemGroup>')
        for p in lst:
            o.append('    <%s Include="%s">' % (tag, win(p)))
            o.append('      <Filter>%s</Filter>' % os.path.dirname(p).replace('/', '\\'))
            o.append('    </%s>' % tag)
        o.append('  </ItemGroup>')
    o.append('</Project>')
    return '\r\n'.join(o) + '\r\n'


def gen_solution():
    return ('\r\nMicrosoft Visual Studio Solution File, Format Version 11.00\r\n'
            '# Visual Studio 2010\r\n'
            'Project("{8BC9CEB8-8B4A-11D0-8D11-00A0C91BC942}") = "crab360", "crab360.vcxproj", "%s"\r\n'
            'EndProject\r\n'
            'Global\r\n'
            '\tGlobalSection(SolutionConfigurationPlatforms) = preSolution\r\n'
            '\t\tDebug|Xbox 360 = Debug|Xbox 360\r\n'
            '\t\tProfile|Xbox 360 = Profile|Xbox 360\r\n'
            '\t\tRelease|Xbox 360 = Release|Xbox 360\r\n'
            '\tEndGlobalSection\r\n'
            '\tGlobalSection(ProjectConfigurationPlatforms) = postSolution\r\n'
            '%s'
            '\tEndGlobalSection\r\n'
            '\tGlobalSection(SolutionProperties) = preSolution\r\n'
            '\t\tHideSolutionNode = FALSE\r\n'
            '\tEndGlobalSection\r\n'
            'EndGlobal\r\n') % (PROJECT_GUID, ''.join(
                '\t\t%s.%s|Xbox 360.%s = %s|Xbox 360\r\n' % (PROJECT_GUID, c, k, c)
                # no 'Deploy.0': building must not need a connected dev kit (enable Deploy in the
                # Configuration Manager to copy the .xex to devkit:\crab360 on every build)
                for c in CONFIGS for k in ('ActiveCfg', 'Build.0')))


def main():
    srcs, hdrs = collect()
    os.makedirs(OUT, exist_ok=True)
    with open(os.path.join(OUT, 'crab360.vcxproj'), 'w', newline='', encoding='utf-8') as f:
        f.write(gen_project(srcs, hdrs))
    with open(os.path.join(OUT, 'crab360.vcxproj.filters'), 'w', newline='', encoding='utf-8') as f:
        f.write(gen_filters(srcs, hdrs))
    sln = os.path.join(OUT, 'crab360.sln')
    with open(sln, 'w', newline='', encoding='utf-8') as f:
        f.write('﻿' + gen_solution())
    print('crab360.vcxproj: %d sources, %d headers' % (len(srcs), len(hdrs)))


if __name__ == '__main__':
    main()
