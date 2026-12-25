// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned char g_0000000145C6AFE3;   // 0x0000000145C6AFE3
void sub_0000000140667A30(void*, unsigned char, void*);   // 0x0000000140667A30
void* sub_000000014068B100(void*);   // 0x000000014068B100

// 0x0000000140668FB0
void* sub_0000000140668FB0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = g_0000000145C6AFE3;
    void* pLocal2 = sub_000000014068B100(&pArg2);
    sub_0000000140667A30(pArg1, nLocal1, &pLocal2);
    return pArg1;
}
