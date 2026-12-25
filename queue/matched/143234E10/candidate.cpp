// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143234E10 Object_143234E10;
struct Object_143234E10
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

extern int g_00000001481772A8[];   // 0x00000001481772A8
extern int g_0000000148177380[];   // 0x0000000148177380
int sub_0000000143234620(void*, void*);   // 0x0000000143234620
int sub_00000001432347E0(void*, void*, int, void*);   // 0x00000001432347E0

// 0x0000000143234E10
int sub_0000000143234E10(Object_143234E10* pArg1, unsigned char** pArg2, int nArg3)
{
    int nLocal1;
    if (**pArg2 == 30)
        return sub_00000001432347E0(*pArg2, pArg1->p10, nArg3, 0);
    else
    {
        nLocal1 = sub_0000000143234620(*pArg2, pArg1->p10);
        if (nArg3 != 0)
        {
            if ((nLocal1 < 0 ? -nLocal1 : nLocal1) > g_0000000148177380[nArg3])
            {
                nLocal1 = nLocal1 > 0 ? 0x7FFFFFFF : 0x80000001;
                goto Label16;
            }
            nLocal1 *= g_00000001481772A8[nArg3];
        }
        if (nLocal1 > 0x7FFF)
        {
            nLocal1 = 0x7FFFFFFF;
            goto Label16;
        }
        else if (nLocal1 < -32767)
        {
            nLocal1 = 0x80000001;
            goto Label16;
        }
        return nLocal1 << 16;
    Label16:
        do
        {
        } while (0);
        return nLocal1;
    }
}
