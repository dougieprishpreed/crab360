// RVA 0x20752f0


void MoreMountains_Tools_MMLayer__Set
               (MoreMountains_Tools_MMLayer_o *__this,int32_t _layerIndex,MethodInfo *method)

{
  if (_layerIndex - 1U < 0x1f) {
    this->_layerIndex = _layerIndex;
  }
  return;
}


// RVA 0x2075300


int32_t MoreMountains_Tools_MMLayer__get_Mask
                  (MoreMountains_Tools_MMLayer_o *__this,MethodInfo *method)

{
  return 1 << ((byte)this->_layerIndex & 0x1f);
}


