// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D59A40;

extern unsigned char g_0000000149A631DC;   // 0x0000000149A631DC
extern int g_000000014AFD0C28;   // 0x000000014AFD0C28
int sub_0000000142D54ED0(unsigned int, int);   // 0x0000000142D54ED0
void sub_0000000142D56C40();   // 0x0000000142D56C40
void sub_0000000142D595E0(void*);   // 0x0000000142D595E0
void sub_0000000142D59A40(Object_142D59A40*);   // 0x0000000142D59A40
void sub_0000000142D59AA0(int);   // 0x0000000142D59AA0

// 0x0000000142D56BD0
void sub_0000000142D56BD0(void* pArg1, unsigned int nArg2, int nArg3)
{
    int nLocal1 = sub_0000000142D54ED0(nArg2, nArg3);
    if (nLocal1 != g_000000014AFD0C28)
    {
        sub_0000000142D59A40((Object_142D59A40*)pArg1);
        sub_0000000142D59AA0(nLocal1);
        sub_0000000142D595E0(pArg1);
        sub_0000000142D56C40();
        g_0000000149A631DC = 1;
    }
}
