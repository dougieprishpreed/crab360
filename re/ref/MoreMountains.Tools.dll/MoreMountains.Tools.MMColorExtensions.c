// RVA 0x20234f0


float MoreMountains_Tools_MMColorExtensions__Sum(UnityEngine_Color_o *color,MethodInfo *method)

{
  return (color->fields).g + (color->fields).r + (color->fields).b + (color->fields).a;
}


// RVA 0x20234d0


float MoreMountains_Tools_MMColorExtensions__MeanRGB(UnityEngine_Color_o *color,MethodInfo *method)

{
  return ((color->fields).g + (color->fields).r + (color->fields).b) / 3.0;
}


// RVA 0x20234a0


float MoreMountains_Tools_MMColorExtensions__Luminance
                (UnityEngine_Color_o *color,MethodInfo *method)

{
  return (color->fields).g * 0.7152 + (color->fields).r * 0.2126 + (color->fields).b * 0.0722;
}


