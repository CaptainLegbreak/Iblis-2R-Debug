// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B6B30_2;
struct Object_1415B6B30_3;
struct Object_1415B7510;
struct Object_1415B6B30_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1415B6B30_2
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[7];
    void* p40;                              // 0x40
    int n48;                                // 0x48
    int _unk0x4C;
    void* _unk0x50[1];
    int n58;                                // 0x58
    int _unk0x5C;
};
struct Object_1415B6B30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1415B6B30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1415B7510
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};

int sub_0000000140728350(void*, int);   // 0x0000000140728350
int sub_00000001410016E0(void*, int, int, int, int, void*);   // 0x00000001410016E0
void sub_00000001410018E0(void*, int, int, int, int, int);   // 0x00000001410018E0
void sub_0000000141001D60(void*, int, int, void*, int);   // 0x0000000141001D60
void sub_0000000141416F90(void*, void*, float, void*);   // 0x0000000141416F90
bool GetRenderingToHD();   // 0x000000014158F0B0
int sub_00000001415B7470(void*);   // 0x00000001415B7470
int sub_00000001415B7510(Object_1415B7510*);   // 0x00000001415B7510
int sub_0000000143EAD010(void*);   // 0x0000000143EAD010

// 0x00000001415B6B30
void sub_00000001415B6B30(Object_1415B6B30* pArg1, Object_1415B6B30_1* pArg2, Object_1415B7510* pArg3, float fArg4)
{
    if (GetRenderingToHD())
    {
        if (pArg1->p00)
            sub_0000000141416F90(pArg1->p00, pArg2, fArg4, pArg3);
        return;
    }
    if (pArg1->p08)
    {
        Object_1415B6B30_2 tLocal1 = {};
        tLocal1.p40 = pArg1->p08;
        tLocal1.n00 = pArg3->n18;
        tLocal1.n48 = sub_0000000143EAD010(pArg1->p08);
        tLocal1.n58 = 0;
        int nLocal2 = pArg3->n1C ? 0 : sub_0000000140728350(pArg1, 0);
        if (pArg3->n20 != 0 || pArg3->n24 != 0 || pArg3->n28 != 0 || pArg3->n2C != 0)
        {
            Object_1415B6B30_3 tLocal3;
            tLocal3.n00 = pArg3->n20;
            tLocal3.n04 = pArg3->n20 + pArg3->n28;
            tLocal3.n08 = pArg3->n24;
            tLocal3.n0C = pArg3->n24 + pArg3->n2C;
            int nLocal4 = sub_00000001415B7510(pArg3);
            int nLocal5 = pArg2->n04 + nLocal2;
            int nLocal6 = pArg2->n00;
            sub_0000000141001D60(&tLocal1, nLocal6, nLocal5, &tLocal3, nLocal4);
            return;
        }
        int nLocal7 = sub_00000001415B7470(pArg3);
        if (nLocal7 == 0)
        {
            int nLocal8 = sub_00000001415B7510(pArg3);
            int nLocal9 = pArg2->n04 + nLocal2;
            int nLocal10 = pArg2->n00;
            sub_00000001410016E0(&tLocal1, nLocal10, nLocal9, -1, nLocal8, nullptr);
            return;
        }
        int nLocal11 = sub_00000001415B7510(pArg3);
        int nLocal12 = pArg2->n04 + nLocal2;
        int nLocal13 = pArg2->n00;
        sub_00000001410018E0(&tLocal1, nLocal13, nLocal12, -1, nLocal11, nLocal7);
    }
}
