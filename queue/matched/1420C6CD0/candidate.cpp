// Writes a bool setting as the text "true" or "false" through sub_0000000141A7B760.
void sub_0000000141A7B760(void* pWriter, int nKey, void* pName, const char* szValue);   // 0x0000000141A7B760

// 0x00000001420C6CD0
void sub_00000001420C6CD0(void* pUnused, void* pWriter, int nKey, void* pName, const bool* pValue)
{
    sub_0000000141A7B760(pWriter, nKey, pName, *pValue ? "true" : "false");
}
