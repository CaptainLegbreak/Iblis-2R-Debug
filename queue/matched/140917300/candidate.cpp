// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014091DC20(void*, void*);   // 0x000000014091DC20
void* sub_00000001409226C0(void*);   // 0x00000001409226C0
void* sub_00000001409227A0(void*);   // 0x00000001409227A0
void* sub_0000000140922A60(void*, void*);   // 0x0000000140922A60

// 0x0000000140917300
void* sub_0000000140917300(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)((long long)((char*)pArg2 - (char*)sub_00000001409227A0(pArg1)) >> 3);
    return sub_0000000140922A60(pArg1, sub_000000014091DC20(sub_00000001409226C0(pArg1), pLocal1));
}
