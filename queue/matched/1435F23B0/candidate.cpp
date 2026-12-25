// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F23B0;
struct Object_1435F23B0_1;
struct Object_1435F23B0_2;
struct Object_1435F23B0_3;
struct Object_1435F54C0;
struct Object_1435F5F20_1;
struct Object_1435F23B0_3
{
    char _unk0x00[0x1E];
    unsigned char n1E;                      // 0x1E
};
struct Object_1435F23B0_2
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F23B0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F23B0
{
    void* _unk0x00[2];
};
struct Object_1435F5F20_1
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F54C0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x9CF];
    void* pA28;                             // 0xA28
};

bool casDynamicIsOpen(void*);   // 0x00000001435F1E80
void* sub_00000001435F54C0(void*, Object_1435F54C0*);   // 0x00000001435F54C0
void sub_00000001435F5E30(void*, void*, void**);   // 0x00000001435F5E30
void sub_00000001435F5F20(void*, void*, Object_1435F5F20_1*, int);   // 0x00000001435F5F20
int sub_00000001435F6E80(void*, void*, void*, void*, void*);   // 0x00000001435F6E80
void sub_00000001435FB9E0(void*);   // 0x00000001435FB9E0
void sub_00000001435FC7B0(void*, void*, int);   // 0x00000001435FC7B0
void sub_00000001435FCA60(void*, void*, void*, float);   // 0x00000001435FCA60
bool sub_00000001435FCC30(void*);   // 0x00000001435FCC30
void sub_00000001435FD2B0(void*);   // 0x00000001435FD2B0
int sub_0000000143611480(void*, void*, void*, int, void*);   // 0x0000000143611480

// 0x00000001435F23B0
int sub_00000001435F23B0(Object_1435F54C0* pArg1, void* pArg2, Object_1435F23B0_3** pArg3, void* pArg4, unsigned int* pArg5)
{
    if (!casDynamicIsOpen(pArg1))
        return 6;
    Object_1435F23B0 tLocal1;
    sub_00000001435F54C0(&tLocal1, pArg1);
    if (sub_00000001435FCC30(&tLocal1))
        sub_00000001435FD2B0(&tLocal1);
    Object_1435F23B0_1 tLocal2;
    Object_1435F23B0_2 tLocal3;
    int nLocal4 = sub_00000001435F6E80(pArg1, pArg2, pArg3, &tLocal3, &tLocal2);
    if (nLocal4 != 0)
    {
        int nLocal5 = nLocal4;
        sub_00000001435FB9E0(&tLocal1);
        return nLocal5;
    }
    if (tLocal3.n08 == 0)
    {
        *pArg5 = 0;
        int nLocal6 = 0;
        sub_00000001435FB9E0(&tLocal1);
        return nLocal6;
    }
    if (sub_00000001435FCC30(&tLocal1))
        sub_00000001435FC7B0(&tLocal1, pArg2, tLocal2.n08);
    void* pLocal7 = pArg1->pA28;
    nLocal4 = sub_0000000143611480(pLocal7, pArg4, tLocal3.p00, tLocal3.n08, pArg5);
    if (nLocal4 == 2)
    {
        sub_00000001435F5E30(&pArg1->n58, pArg2, (void**)(&tLocal3));
        int nLocal8 = nLocal4;
        sub_00000001435FB9E0(&tLocal1);
        return nLocal8;
    }
    if (nLocal4 == 0 && *pArg5 < tLocal3.n08)
    {
        void* pLocal9 = &pArg1->n30;
        sub_00000001435FCA60(pLocal9, (void*)"dynamic_container.read_truncated.count", (void*)1, 1.0f);
        Object_1435F5F20_1 tLocal10;
        tLocal10.p00 = &(*pArg3)->n1E;
        tLocal10.n08 = tLocal3.n08;
        sub_00000001435F5F20(&pArg1->n58, pArg2, &tLocal10, *pArg5);
    }
    int nLocal11 = nLocal4;
    sub_00000001435FB9E0(&tLocal1);
    return nLocal11;
}
