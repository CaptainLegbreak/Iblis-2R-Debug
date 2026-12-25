// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001439D3C20
void* sub_00000001439D3C20(void* pArg1, void* pArg2)
{
    memcpy(&((int*)pArg1)[0], &((int*)pArg2)[0], 64);
    return pArg1;
}
