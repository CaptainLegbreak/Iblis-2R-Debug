// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441C5B10;
struct Object_1441C7670;
struct Object_1441C5B10
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
    char _unk0x80[0xF08];
    int nF88;                               // 0xF88
    char _unk0xF8C[0x38];
    unsigned char anFC4[1];                 // 0xFC4
    char _unk0xFC5[0x1];
    unsigned char nFC6;                     // 0xFC6
};
struct Object_1441C7670
{
    int* p00;                               // 0x00
    Object_1441C5B10* p08;                  // 0x08
};

extern unsigned char g_0000000148A23A80[];   // 0x0000000148A23A80
extern unsigned char g_0000000149C9DCD8[];   // 0x0000000149C9DCD8
int sub_00000001441C7670(Object_1441C7670*);   // 0x00000001441C7670
void sub_00000001441CA680(void*, int);   // 0x00000001441CA680
int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0

// 0x00000001441C5B10
int sub_00000001441C5B10(Object_1441C7670* pArg1)
{
    int nLocal1 = 1;
    unsigned int nLocal2 = 0;
    unsigned int nLocal3 = nLocal2;
    while (nLocal3 < 4)
    {
        unsigned int nLocal4;
        if (pArg1->p08->nF88 != 0)
        {
            nLocal4 = pArg1->p08->nFC6;
            pArg1->p08->nF88 = 0;
        }
        else if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal4, 8))
            return 0;
        if (nLocal4 == g_0000000148A23A80[(unsigned long long)nLocal3])
        {
            nLocal1 = 1;
            ++nLocal3;
            nLocal2 = 0;
            continue;
        }
        if (nLocal4 == g_0000000149C9DCD8[(unsigned long long)nLocal2])
        {
            ++nLocal2;
            nLocal3 = 0;
            if (nLocal2 == 3 && !sub_00000001441C7670(pArg1))
                return 0;
            continue;
        }
        nLocal2 = 0;
        if (nLocal4 == 255)
        {
            pArg1->p08->anFC4[0] = (unsigned char)nLocal4;
            if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal4, 8))
                return 0;
            if (nLocal4 == 255)
            {
                pArg1->p08->nFC6 = (unsigned char)nLocal4;
                pArg1->p08->nF88 = 1;
            }
            else if (nLocal4 >> 1 == 124)
            {
                pArg1->p08->anFC4[1] = (unsigned char)nLocal4;
                *pArg1->p00 = 3;
                return 1;
            }
        }
        nLocal3 = 0;
        if (nLocal1 != 0)
        {
            sub_00000001441CA680(pArg1, 0);
            nLocal1 = 0;
        }
    }
    *pArg1->p00 = 1;
    return 1;
}
