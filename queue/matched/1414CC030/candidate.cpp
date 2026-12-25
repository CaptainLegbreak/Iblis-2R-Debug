// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001414CC320(void*);   // 0x00000001414CC320

// 0x00000001414CC030
void* sub_00000001414CC030(void* pArg1)
{
    return sub_00000001414CC320(pArg1) ? (void*)(((long long*)pArg1)[0] & 0xFFFFFFFFFFFFFFFEULL) : pArg1;
}
