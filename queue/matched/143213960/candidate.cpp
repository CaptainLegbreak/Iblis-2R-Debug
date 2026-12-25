// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143213960;
struct Object_143213960_1;
struct Object_143213960_2;
struct TT_FaceRec_;
struct Object_143213960_2
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    Object_143213960_1* p28;                // 0x28
};
struct Object_143213960_1
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    short n08;                              // 0x08
    char _unk0x0A[0x2];
};
struct Object_143213960
{
    char _unk0x00[0x60];
    Object_143213960_2* p60;                // 0x60
};
struct TT_FaceRec_
{
    char _unk0x00[0x6A];
    short n6A;                              // 0x6A
    short n6C;                              // 0x6C
    short n6E;                              // 0x6E
    char _unk0x70[0x4];
    short n74;                              // 0x74
    short n76;                              // 0x76
    char _unk0x78[0x30];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x15F];
    unsigned short n208;                    // 0x208
    char _unk0x20A[0x44];
    short n24E;                             // 0x24E
    short n250;                             // 0x250
    short n252;                             // 0x252
    short n254;                             // 0x254
    short n256;                             // 0x256
    char _unk0x258[0x20];
    short n278;                             // 0x278
    short n27A;                             // 0x27A
    char _unk0x27C[0x154];
    Object_143213960* p3D0;                 // 0x3D0
    int n3D8;                               // 0x3D8
};

int sub_0000000143202B90(void*, void*, void*);   // 0x0000000143202B90
int ft_var_get_item_delta(void*, void*, int, int);   // 0x000000014321A3A0
// iblis: differs its verified types are not declared in this unit
short* sub_000000014321A8B0(TT_FaceRec_*, unsigned long);   // 0x000000014321A8B0
int sub_000000014321B3E0(void*, void*);   // 0x000000014321B3E0

// 0x0000000143213960
void sub_0000000143213960(TT_FaceRec_* pArg1)
{
    Object_143213960* pLocal1 = pArg1->p3D0;
    if (!(pArg1->n3D8 & 0x100))
        return;
    Object_143213960_1* pLocal2 = pLocal1->p60->p28;
    for (Object_143213960_1* pLocal3 = &pLocal2[(unsigned long long)(unsigned int)pLocal1->p60->n00]; pLocal2 < pLocal3; ++pLocal2)
    {
        short* pLocal4 = sub_000000014321A8B0(pArg1, pLocal2->n00);
        int nLocal5 = ft_var_get_item_delta(pArg1, &pLocal1->p60->n08, pLocal2->n04, pLocal2->n06);
        if (pLocal4)
        {
            do
            {
            } while (0);
            *pLocal4 = (short)(pLocal2->n08 + (short)(unsigned short)nLocal5);
        }
    }
    TT_FaceRec_* pLocal6 = pArg1;
    if (pArg1->n208 != 0xFFFF)
    {
        if (pArg1->n24E || pArg1->n250)
        {
            pLocal6->n6A = pArg1->n24E;
            pLocal6->n6C = pArg1->n250;
            pLocal6->n6E = (short)(pLocal6->n6A - pLocal6->n6C + pArg1->n252);
        }
        else
        {
            pLocal6->n6A = pArg1->n254;
            pLocal6->n6C = (short)(-pArg1->n256);
            pLocal6->n6E = (short)(pLocal6->n6A - pLocal6->n6C);
        }
    }
    pLocal6->n74 = (short)(pArg1->n278 - pArg1->n27A / 2);
    pLocal6->n76 = pArg1->n27A;
    sub_0000000143202B90(&pLocal6->nA8, (void*)sub_000000014321B3E0, nullptr);
}
