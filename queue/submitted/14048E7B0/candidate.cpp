// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_0000000149D59EA0;   // 0x0000000149D59EA0
extern unsigned int g_0000000149D59EA4;   // 0x0000000149D59EA4
extern int g_0000000149D59EA8;   // 0x0000000149D59EA8
extern int g_0000000149D59EAC;   // 0x0000000149D59EAC
extern int g_0000000149D59EB0;   // 0x0000000149D59EB0
int sub_0000000140369110();   // 0x0000000140369110
void* sub_0000000140452450();   // 0x0000000140452450
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x000000014048E7B0
void sub_000000014048E7B0(int nArg1, unsigned int nArg2, int nArg3, int nArg4)
{
    if (!sub_0000000142A47E70(sub_0000000140452450()))
    {
        return;
    }
    if (nArg3)
    {
        g_0000000149D59EA0 = sub_0000000140369110();
        g_0000000149D59EA4 = nArg2;
        g_0000000149D59EA8 = nArg3;
        g_0000000149D59EAC = nArg4;
        g_0000000149D59EB0 = nArg1;
    }
}
