// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F2D10;
struct Object_1435F2D10_1;
struct Object_1435F2D10_2;
struct Object_1435F2D10_3;
struct Object_1435F54C0;
struct Object_1435F2D10_3
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F2D10_2
{
    char _unk0x00[0x1E];
    unsigned char n1E;                      // 0x1E
};
struct Object_1435F2D10_1
{
    Object_1435F2D10_2* p00;                // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
};
struct Object_1435F2D10
{
    void* _unk0x00[2];
};
struct Object_1435F54C0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

bool casDynamicIsOpen(void*);   // 0x00000001435F1E80
void* sub_00000001435F54C0(void*, Object_1435F54C0*);   // 0x00000001435F54C0
int sub_00000001435F69B0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001435F69B0
int sub_00000001435F6BF0(void*, void*, unsigned int, void*);   // 0x00000001435F6BF0
void sub_00000001435FB9E0(void*);   // 0x00000001435FB9E0
void sub_00000001435FC7B0(void*, void*, int);   // 0x00000001435FC7B0
bool sub_00000001435FCC30(void*);   // 0x00000001435FCC30
void sub_00000001435FCCE0(void*, void*, int);   // 0x00000001435FCCE0
void sub_00000001435FD2B0(void*);   // 0x00000001435FD2B0

// 0x00000001435F2D10
int sub_00000001435F2D10(Object_1435F54C0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (!casDynamicIsOpen(pArg1))
        return 6;
    if (pArg1->n28 == 2)
        return 5;
    Object_1435F2D10 tLocal1;
    sub_00000001435F54C0(&tLocal1, pArg1);
    if (sub_00000001435FCC30(&tLocal1))
        sub_00000001435FD2B0(&tLocal1);
    Object_1435F2D10_1 tLocal2;
    int nLocal3 = sub_00000001435F6BF0(pArg1, pArg2, nArg4, &tLocal2);
    if (nLocal3 != 0)
    {
        int nLocal4 = nLocal3;
        sub_00000001435FB9E0(&tLocal1);
        return nLocal4;
    }
    if (sub_00000001435FCC30(&tLocal1))
    {
        sub_00000001435FCCE0(&tLocal1, pArg2, tLocal2.n08);
        sub_00000001435FC7B0(&tLocal1, pArg2, tLocal2.n08);
    }
    void* pLocal5 = &tLocal2.p00->n1E;
    Object_1435F2D10_3 tLocal6;
    tLocal6.p00 = (void*)30;
    tLocal6.n08 = nArg4;
    nLocal3 = sub_00000001435F69B0(pArg1, pArg2, &tLocal6, pLocal5, pArg3, 0);
    int nLocal7 = nLocal3;
    sub_00000001435FB9E0(&tLocal1);
    return nLocal7;
}
