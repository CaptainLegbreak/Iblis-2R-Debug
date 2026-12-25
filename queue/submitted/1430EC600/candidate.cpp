// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001430EC150(void*);   // 0x00000001430EC150
void* sub_00000001430EECF0(void*, void*, void*);   // 0x00000001430EECF0

// 0x00000001430EC600
void* sub_00000001430EC600(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)0xCBF29CE484222325ULL;
    pLocal1 = sub_00000001430EC150(pArg2);
    return sub_00000001430EECF0(pArg1, (void*)1, pLocal1);
}
