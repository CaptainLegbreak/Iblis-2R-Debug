// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;

void sub_00000001436125D0(void*, void*);   // 0x00000001436125D0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001435F1280
void sub_00000001435F1280(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2 ? pArg2 : FOG_GetAllocator();
    void* pLocal2 = pLocal1;
    sub_00000001436125D0(pArg1, pLocal2);
}
