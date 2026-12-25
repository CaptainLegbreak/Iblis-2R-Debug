// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001430EC590(void*, void*, void*, void*);   // 0x00000001430EC590
void* sub_00000001430EECF0(void*, void*, void*);   // 0x00000001430EECF0

// 0x00000001430EC510
void* sub_00000001430EC510(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)0xCBF29CE484222325ULL;
    pLocal1 = sub_00000001430EC590(pArg2, pArg3, pArg4, pArg5);
    return sub_00000001430EECF0(pArg1, (void*)4, pLocal1);
}
