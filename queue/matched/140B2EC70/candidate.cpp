// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140B2EC70;
struct Object_140B2EC70_1;
struct Object_140B2EC70_10;
struct Object_140B2EC70_11;
struct Object_140B2EC70_12;
struct Object_140B2EC70_13;
struct Object_140B2EC70_14;
struct Object_140B2EC70_15;
struct Object_140B2EC70_2;
struct Object_140B2EC70_3;
struct Object_140B2EC70_4;
struct Object_140B2EC70_5;
struct Object_140B2EC70_6;
struct Object_140B2EC70_7;
struct Object_140B2EC70_8;
struct Object_140B2EC70_9;
struct Object_140B37F90_Arg3;
struct Object_140B37F90_Arg4;
struct Object_140B37F90_Arg4
{
    char _unk0x00[0x18];
};
struct Object_140B37F90_Arg3
{
    char _unk0x00[0x18];
};
struct Object_140B2EC70_15
{
    void* _unk0x00[4];
};
struct Object_140B2EC70_14
{
    void* _unk0x00[3];
};
struct Object_140B2EC70_13
{
    void* _unk0x00[3];
};
struct Object_140B2EC70_12
{
    void* _unk0x00[3];
};
struct Object_140B2EC70_11
{
    void* _unk0x00[3];
};
struct Object_140B2EC70_10
{
    void* _unk0x00[3];
};
struct Object_140B2EC70_9
{
    void* _unk0x00[3];
};
struct Object_140B2EC70_8
{
    void* _unk0x00[3];
};
struct Object_140B2EC70_7
{
    void* _unk0x00[3];
};
struct Object_140B2EC70_6
{
    void* _unk0x00[3];
};
struct Object_140B2EC70_5
{
    void* _unk0x00[3];
};
struct Object_140B2EC70_4
{
    void* _unk0x00[3];
};
struct Object_140B2EC70_3
{
    void* _unk0x00[3];
};
struct Object_140B2EC70_2
{
    void* _unk0x00[3];
};
struct Object_140B2EC70_1
{
    void* _unk0x00[3];
};
struct Object_140B2EC70
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};

void* sub_0000000140B37620(void*, void*);   // 0x0000000140B37620
void* sub_0000000140B37CF0(void*, void*);   // 0x0000000140B37CF0
void* sub_0000000140B37F90(void*, void*, Object_140B37F90_Arg3, Object_140B37F90_Arg4);   // 0x0000000140B37F90

// 0x0000000140B2EC70
void* sub_0000000140B2EC70(Object_140B2EC70* pArg1, unsigned char nArg2)
{
    if (Byte(nArg2) == Byte(3) || Byte(nArg2) == Byte(0))
    {
        Object_140B2EC70* pLocal1 = pArg1;
        Object_140B2EC70* pLocal2 = pArg1;
        Object_140B2EC70_1 tLocal3;
        Object_140B2EC70_2 tLocal4;
        tLocal4 = *(Object_140B2EC70_2*)sub_0000000140B37CF0(pLocal2, &tLocal3);
        Object_140B2EC70_2 tLocal5;
        tLocal5 = tLocal4;
        Object_140B2EC70* pLocal6 = pArg1;
        Object_140B2EC70_3 tLocal7;
        Object_140B2EC70_4 tLocal8;
        tLocal8 = *(Object_140B2EC70_4*)sub_0000000140B37620(pLocal6, &tLocal7);
        Object_140B2EC70_4 tLocal9;
        tLocal9 = tLocal8;
        Object_140B2EC70_5 tLocal10;
        sub_0000000140B37F90(pLocal1, &tLocal10, *(Object_140B37F90_Arg3*)(&tLocal9), *(Object_140B37F90_Arg4*)(&tLocal5));
    }
    if (Byte(nArg2) == Byte(3) || Byte(nArg2) == Byte(1))
    {
        void* pLocal11 = &pArg1->n20;
        void* pLocal12 = &pArg1->n20;
        Object_140B2EC70_6 tLocal13;
        Object_140B2EC70_7 tLocal14;
        tLocal14 = *(Object_140B2EC70_7*)sub_0000000140B37CF0(pLocal12, &tLocal13);
        Object_140B2EC70_7 tLocal15;
        tLocal15 = tLocal14;
        void* pLocal16 = &pArg1->n20;
        Object_140B2EC70_8 tLocal17;
        Object_140B2EC70_9 tLocal18;
        tLocal18 = *(Object_140B2EC70_9*)sub_0000000140B37620(pLocal16, &tLocal17);
        Object_140B2EC70_9 tLocal19;
        tLocal19 = tLocal18;
        Object_140B2EC70_10 tLocal20;
        sub_0000000140B37F90(pLocal11, &tLocal20, *(Object_140B37F90_Arg3*)(&tLocal19), *(Object_140B37F90_Arg4*)(&tLocal15));
    }
    if (Byte(nArg2) == Byte(3) || Byte(nArg2) == Byte(2))
    {
        void* pLocal21 = &pArg1->n40;
        void* pLocal22 = &pArg1->n40;
        Object_140B2EC70_11 tLocal23;
        Object_140B2EC70_12 tLocal24;
        tLocal24 = *(Object_140B2EC70_12*)sub_0000000140B37CF0(pLocal22, &tLocal23);
        Object_140B2EC70_12 tLocal25;
        tLocal25 = tLocal24;
        void* pLocal26 = &pArg1->n40;
        Object_140B2EC70_13 tLocal27;
        Object_140B2EC70_14 tLocal28;
        tLocal28 = *(Object_140B2EC70_14*)sub_0000000140B37620(pLocal26, &tLocal27);
        Object_140B2EC70_14 tLocal29;
        tLocal29 = tLocal28;
        Object_140B2EC70_15 tLocal30;
        return sub_0000000140B37F90(pLocal21, &tLocal30, *(Object_140B37F90_Arg3*)(&tLocal29), *(Object_140B37F90_Arg4*)(&tLocal25));
    }
}
