// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F2630;
struct Object_1435F2630_1;
struct Object_1435F2630_2;
struct Object_1435F2630_3;
struct Object_1435F2630_4;
struct Object_1435F2630_5;
struct Object_1435F2630_6;
struct Object_1435F2630_7;
struct Object_1435F54C0;
struct Object_143612CF0_1;
struct Object_143612CF0_2;
struct Object_143612CF0_3;
struct Object_1435F2630_7
{
    char _unk0x00[0x1E];
    unsigned char n1E;                      // 0x1E
};
struct Object_1435F2630_6
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F2630_5
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F2630_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F2630_3
{
    void* _unk0x00[1];
};
struct Object_1435F2630_2
{
    void* _unk0x00[2];
};
struct Object_1435F2630_1
{
    void* p00;                              // 0x00
};
struct Object_1435F2630
{
    void* p00;                              // 0x00
};
struct Object_143612CF0_3
{
    Object_1435F2630_7* p00;                // 0x00
    int n08;                                // 0x08
};
struct Object_1435F54C0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x9CF];
    Object_143612CF0_1* pA28;               // 0xA28
};

bool casDynamicIsOpen(void*);   // 0x00000001435F1E80
void* sub_00000001435F54C0(void*, Object_1435F54C0*);   // 0x00000001435F54C0
void sub_00000001435F5E30(void*, void*, void**);   // 0x00000001435F5E30
int sub_00000001435F6E80(void*, void*, void*, void*, void*);   // 0x00000001435F6E80
void sub_00000001435FB9E0(void*);   // 0x00000001435FB9E0
void sub_00000001435FC7B0(void*, void*, int);   // 0x00000001435FC7B0
bool sub_00000001435FCC30(void*);   // 0x00000001435FCC30
bool sub_00000001435FCE00(void**);   // 0x00000001435FCE00
void* sub_0000000143602E60(unsigned char);   // 0x0000000143602E60
int sub_0000000143611A40(void*, void*, void*, void*, void*, int, void*, void*, void*, void*, int);   // 0x0000000143611A40
void* sub_0000000143612CF0(Object_143612CF0_1*, void**, void*, Object_143612CF0_2*, Object_143612CF0_3*, void*, void*, void*, int);   // 0x0000000143612CF0

// 0x00000001435F2630
int sub_00000001435F2630(Object_1435F54C0* pArg1, Object_143612CF0_2* pArg2, Object_143612CF0_3* pArg3, void* pArg4, Object_1435F2630_1* pArg5, void* pArg6, void* pArg7, int nArg8)
{
    Object_1435F2630 tLocal1 = {};
    pArg5->p00 = tLocal1.p00;
    if (!casDynamicIsOpen(pArg1))
        return 6;
    if (pArg3->n08 == 0)
        return 0;
    Object_1435F2630_2 tLocal2;
    sub_00000001435F54C0(&tLocal2, pArg1);
    if (sub_00000001435FCC30(&tLocal2) && sub_00000001435FCE00((void**)(&tLocal2)))
    {
        Object_143612CF0_1* pLocal3 = pArg1->pA28;
        Object_1435F2630_3 tLocal4;
        *pArg5 = *(Object_1435F2630_1*)sub_0000000143612CF0(pLocal3, (void**)(&tLocal4), pArg1, pArg2, pArg3, pArg4, pArg6, pArg7, nArg8);
        int nLocal5 = 0;
        sub_00000001435FB9E0(&tLocal2);
        return nLocal5;
    }
    Object_1435F2630_4 tLocal6;
    Object_1435F2630_5 tLocal7;
    int nLocal8 = sub_00000001435F6E80(pArg1, pArg2, pArg3, &tLocal7, &tLocal6);
    if (nLocal8 != 0)
    {
        int nLocal9 = nLocal8;
        sub_00000001435FB9E0(&tLocal2);
        return nLocal9;
    }
    if (sub_00000001435FCC30(&tLocal2))
        sub_00000001435FC7B0(&tLocal2, pArg2, tLocal6.n08);
    void* pLocal10 = sub_0000000143602E60(0);
    Object_143612CF0_1* pLocal11 = pArg1->pA28;
    Object_1435F2630_6 tLocal12;
    tLocal12.p00 = &pArg3->p00->n1E;
    tLocal12.n08 = tLocal7.n08;
    nLocal8 = sub_0000000143611A40(pLocal11, pArg2, &tLocal12, pArg4, tLocal7.p00, tLocal7.n08, pLocal10, pArg5, pArg6, pArg7, nArg8);
    if (nLocal8 == 2)
        sub_00000001435F5E30(&pArg1->n58, pArg2, (void**)(&tLocal7));
    int nLocal13 = nLocal8;
    sub_00000001435FB9E0(&tLocal2);
    return nLocal13;
}
