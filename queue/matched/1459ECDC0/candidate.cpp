// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459ECDC0;
struct Object_1459ECDC0_1;
struct Object_1459ECDC0_2;
struct Object_1459ECDC0_3;
struct Object_1459ECDC0_4;
struct Object_1459ECDC0_4
{
    void* _unk0x00[4];
};
struct Object_1459ECDC0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1459ECDC0_2
{
    void* _unk0x00[4];
};
struct Object_1459ECDC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1459ECDC0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
};

void sub_0000000145879C60(void*);   // 0x0000000145879C60
void* sub_0000000145879FE0(void*);   // 0x0000000145879FE0
void* data(void*);   // 0x000000014587AC60
void* sub_000000014587B0D0(void*, void*);   // 0x000000014587B0D0
void* sub_000000014587B270(void*);   // 0x000000014587B270
void sub_000000014587B300(void*, void*, void*);   // 0x000000014587B300
void sub_00000001458BEB20(void*, void*);   // 0x00000001458BEB20
void sub_00000001458BEC90(void*, void*);   // 0x00000001458BEC90
void sub_0000000145927A30(void*, void*);   // 0x0000000145927A30
void sub_00000001459B7EC0(void*, unsigned char);   // 0x00000001459B7EC0

// 0x00000001459ECDC0
void sub_00000001459ECDC0(Object_1459ECDC0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000145879FE0(&pArg1->n30);
    sub_00000001458BEC90(pLocal1, &pArg1->n38);
    void* pLocal2 = sub_0000000145879FE0(&pArg1->n30);
    sub_00000001459B7EC0(pLocal2, 0);
    void* pLocal3 = sub_0000000145879FE0(&pArg1->n30);
    sub_000000014587B300(pLocal3, pArg2, pArg3);
    void* pLocal4 = &((Object_1459ECDC0_1*)sub_0000000145879FE0(&pArg1->n30))->n08;
    void* pLocal5 = sub_0000000145879FE0(&pArg1->n30);
    Object_1459ECDC0_2 tLocal6;
    void* pLocal7 = sub_000000014587B0D0(pLocal5, &tLocal6);
    sub_0000000145927A30(pLocal4, pLocal7);
    sub_0000000145879C60(&tLocal6);
    void* pLocal8 = sub_0000000145879FE0(&pArg1->n30);
    void* pLocal9 = sub_000000014587B270(&pArg1->n38);
    void* pLocal10 = data(&pArg1->n38);
    sub_000000014587B300(pLocal8, pLocal10, pLocal9);
    void* pLocal11 = sub_0000000145879FE0(&pArg1->n30);
    void* pLocal12 = data(&pArg1->n38);
    sub_00000001458BEB20(pLocal11, pLocal12);
    if (pArg3 > nullptr)
    {
        void* pLocal13 = sub_0000000145879FE0(&pArg1->n30);
        sub_00000001458BEC90(pLocal13, &pArg1->n38);
        void* pLocal14 = sub_0000000145879FE0(&pArg1->n30);
        sub_00000001459B7EC0(pLocal14, 1);
        void* pLocal15 = sub_0000000145879FE0(&pArg1->n30);
        sub_000000014587B300(pLocal15, pArg2, pArg3);
        void* pLocal16 = &((Object_1459ECDC0_3*)sub_0000000145879FE0(&pArg1->n30))->n08;
        void* pLocal17 = sub_0000000145879FE0(&pArg1->n30);
        Object_1459ECDC0_4 tLocal18;
        void* pLocal19 = sub_000000014587B0D0(pLocal17, &tLocal18);
        sub_0000000145927A30(pLocal16, pLocal19);
        sub_0000000145879C60(&tLocal18);
        void* pLocal20 = sub_0000000145879FE0(&pArg1->n30);
        void* pLocal21 = sub_000000014587B270(&pArg1->n38);
        void* pLocal22 = data(&pArg1->n38);
        sub_000000014587B300(pLocal20, pLocal22, pLocal21);
        void* pLocal23 = sub_0000000145879FE0(&pArg1->n30);
        void* pLocal24 = data(&pArg1->n38);
        sub_00000001458BEB20(pLocal23, pLocal24);
    }
}
