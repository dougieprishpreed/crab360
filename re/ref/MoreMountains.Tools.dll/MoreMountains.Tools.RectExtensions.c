// RVA 0x20354f0


bool MoreMountains_Tools_RectExtensions__MMIntersects
               (UnityEngine_Rect_o *thisRectangle,UnityEngine_Rect_o *otherRectangle,
               MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (thisRectangle->fields).m_XMin;
  if (((fVar1 <= (otherRectangle->fields).m_Width + (otherRectangle->fields).m_XMin) &&
      ((otherRectangle->fields).m_XMin <= (thisRectangle->fields).m_Width + fVar1)) &&
     (fVar1 = (thisRectangle->fields).m_YMin,
     fVar1 <= (otherRectangle->fields).m_Height + (otherRectangle->fields).m_YMin)) {
    return (otherRectangle->fields).m_YMin <= (thisRectangle->fields).m_Height + fVar1;
  }
  return false;
}


