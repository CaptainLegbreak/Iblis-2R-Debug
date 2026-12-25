// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143222350;
struct Object_143222350_1;
struct Object_143222520;
struct Object_1432226A0;
struct Object_1432226A0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
};
struct Object_143222350
{
    void* _unk0x00[8];
};
struct Object_143222350_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    Object_1432226A0* p28;                  // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x8C];
    unsigned short nC4;                     // 0xC4
    char _unk0xC6[0x10E];
    int n1D4;                               // 0x1D4
    char _unk0x1D8[0x13D];
    unsigned char n315;                     // 0x315
};

bool sub_0000000143222350(Object_143222350_1*, int*, int*, Object_143222350*, unsigned short*);   // 0x0000000143222350
void sub_0000000143222520(Object_143222520*, unsigned short, int, int, unsigned char);   // 0x0000000143222520

// 0x00000001432226A0
void sub_00000001432226A0(Object_143222350_1* pArg1)
{
    if (pArg1->n1C < pArg1->n1D4)
    {
        if (pArg1->n315)
            pArg1->n18 = 134;
    }
    else
    {
        Object_143222350 tLocal1;
        int nLocal2;
        int nLocal3;
        short nLocal4;
        if (sub_0000000143222350(pArg1, &nLocal2, &nLocal3, &tLocal1, (unsigned short*)(&nLocal4)))
            return;
        while (pArg1->n1D4 > 0)
        {
            --pArg1->n30;
            unsigned short nLocal5 = pArg1->p28[pArg1->n30].n00;
            if ((unsigned int)nLocal5 >= pArg1->nC4)
            {
                if (pArg1->n315)
                {
                    pArg1->n18 = 134;
                    return;
                }
            }
            else
                sub_0000000143222520((Object_143222520*)pArg1, nLocal5, nLocal2, nLocal3, 1);
            --pArg1->n1D4;
        }
    }
    pArg1->n1D4 = 1;
    pArg1->n34 = pArg1->n30;
}
