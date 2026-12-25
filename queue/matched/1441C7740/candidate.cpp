// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441C7740;
struct Object_1441C7740_1;
struct Object_1441D0E10;
struct Object_1441D0E70;
struct Object_1441C7740_1
{
    char _unk0x00[0x78];
    Object_1441D0E70* p78;                  // 0x78
    char _unk0x80[0x150];
    void* p1D0;                             // 0x1D0
    char _unk0x1D8[0xDB0];
    int nF88;                               // 0xF88
    char _unk0xF8C[0x38];
    unsigned char anFC4[1];                 // 0xFC4
    char _unk0xFC5[0x1];
    unsigned char nFC6;                     // 0xFC6
};
struct Object_1441C7740
{
    int* p00;                               // 0x00
    Object_1441C7740_1* p08;                // 0x08
};

void* sub_00000001441C47A0(void*);   // 0x00000001441C47A0
void sub_00000001441CA680(void*, int);   // 0x00000001441CA680
int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441D0E10(Object_1441D0E10*);   // 0x00000001441D0E10
int sub_00000001441D0E70(Object_1441D0E70*);   // 0x00000001441D0E70

// 0x00000001441C7740
int sub_00000001441C7740(Object_1441C7740* pArg1)
{
    int nLocal1 = 1;
    if (sub_00000001441C47A0(pArg1) > nullptr && pArg1->p08->p1D0 >= sub_00000001441C47A0(pArg1))
    {
        *pArg1->p00 = 4;
        return 1;
    }
    unsigned int nLocal2;
    if (!sub_00000001441D0E70(pArg1->p08->p78) && !sub_00000001441CECB0(pArg1->p08->p78, &nLocal2, sub_00000001441D0E10((Object_1441D0E10*)pArg1->p08->p78)))
        return 0;
    while (true)
    {
        if (pArg1->p08->nF88 != 0)
        {
            nLocal2 = pArg1->p08->nFC6;
            pArg1->p08->nF88 = 0;
        }
        else if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal2, 8))
            return 0;
        if (nLocal2 == 255)
        {
            pArg1->p08->anFC4[0] = (unsigned char)nLocal2;
            if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal2, 8))
                return 0;
            if (nLocal2 == 255)
            {
                pArg1->p08->nFC6 = (unsigned char)nLocal2;
                pArg1->p08->nF88 = 1;
            }
            else if (nLocal2 >> 1 == 124)
            {
                pArg1->p08->anFC4[1] = (unsigned char)nLocal2;
                *pArg1->p00 = 3;
                return 1;
            }
        }
        if (nLocal1 != 0)
        {
            sub_00000001441CA680(pArg1, 0);
            nLocal1 = 0;
        }
    }
    return 1;
}
