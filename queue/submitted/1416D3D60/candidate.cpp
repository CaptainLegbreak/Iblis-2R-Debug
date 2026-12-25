// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416D3D60;
struct Object_1416D3D60_1;
struct Object_1416D3D60_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};
struct Object_1416D3D60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};

extern Object_1416D3D60_1 g_000000014AC43BE0[];   // 0x000000014AC43BE0
bool sub_000000014158F0B0();   // 0x000000014158F0B0
void* sub_000000014158F810();   // 0x000000014158F810
void sub_00000001415CF750(void*, void*, int);   // 0x00000001415CF750

// 0x00000001416D3D60
unsigned char sub_00000001416D3D60(int nArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4)
{
    unsigned char nLocal1 = 0;
    if (nArg1 >= 0 && nArg1 < 13)
    {
        if (sub_000000014158F0B0())
        {
            void* pLocal2 = sub_000000014158F810();
            Object_1416D3D60 tLocal3;
            sub_00000001415CF750(pLocal2, &tLocal3, nArg1);
            if (pArg2)
                *pArg2 = tLocal3.n00;
            if (pArg3)
                *pArg3 = tLocal3.n04;
            if (pArg4)
                *pArg4 = tLocal3.n08;
        }
        else
        {
            if (pArg2)
                *pArg2 = g_000000014AC43BE0[nArg1].n00;
            if (pArg3)
                *pArg3 = g_000000014AC43BE0[nArg1].n01;
            if (pArg4)
                *pArg4 = g_000000014AC43BE0[nArg1].n02;
        }
        nLocal1 = 1;
    }
    return nLocal1;
}
