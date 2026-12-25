// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014ADE1680[];   // 0x000000014ADE1680
void sub_000000014196F690(void*, void*);   // 0x000000014196F690
void sub_0000000141971BE0(void*);   // 0x0000000141971BE0
void* sub_0000000141971DD0(void*, void*);   // 0x0000000141971DD0

// 0x00000001419694D0
void sub_00000001419694D0(int nArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    sub_000000014196F690(sub_0000000141971DD0(g_000000014ADE1680, (void*)(long long)nArg1), pLocal1);
    sub_0000000141971BE0(pArg2);
}
