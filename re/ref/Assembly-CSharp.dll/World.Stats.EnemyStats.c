// RVA 0x5e7350


World_Stats_EnemyStats_o *
World_Stats_EnemyStats__Clone(World_Stats_EnemyStats_o *__this,MethodInfo *method)

{
  System_String_o *json;
  World_Stats_EnemyStats_o *pWVar1;
  
  json = UnityEngine_JsonUtility__ToJson((Il2CppObject *)__this);
  pWVar1 = (World_Stats_EnemyStats_o *)
           UnityEngine_JsonUtility__FromJson<object>
                     (json,_Method_UnityEngine_JsonUtility_FromJson<EnemyStats>__);
  return pWVar1;
}


