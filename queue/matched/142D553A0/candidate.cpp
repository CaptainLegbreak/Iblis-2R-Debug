// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D553A0;
struct Object_142D553A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern int g_000000014AFEC9C8;   // 0x000000014AFEC9C8
int sub_0000000142D60290(void*, void*, void*, void*);   // 0x0000000142D60290
int sub_0000000142D60A30(void*, void*, void*, void*);   // 0x0000000142D60A30

// 0x0000000142D553A0
void sub_0000000142D553A0(void* pArg1, void* pArg2, Object_142D553A0* pArg3)
{
    int nLocal1 = 0;
    if (pArg3->p00)
    {
        nLocal1 = sub_0000000142D60290(pArg1, pArg2, pArg3, pArg3->p00);
    }
    else
    {
        if (pArg3->p08)
        {
            nLocal1 = sub_0000000142D60A30(pArg1, pArg2, pArg3, pArg3->p08);
        }
    }
    g_000000014AFEC9C8 = nLocal1;
}
