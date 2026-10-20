// RVA 0x76d750


int32_t CI_HttpClient_UploadStatusMessage__get_PercentageComplete
                  (CI_HttpClient_UploadStatusMessage_o *__this,MethodInfo *method)

{
  return (int)(((double)this->_TotalContentUploaded_k__BackingField /
               (double)this->_ContentLength_k__BackingField) * 100.0);
}


