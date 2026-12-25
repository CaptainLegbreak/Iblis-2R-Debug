// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404A9F60;
struct Object_1404A9F60_1;
struct Object_1404A9F60_2;
struct Object_1404A9F60_3;
struct Object_1404A9F60_4;
struct Object_1404A9F60_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1404A9F60_3
{
    void* _unk0x00[3];
};
struct Object_1404A9F60_2
{
    void* _unk0x00[5];
};
struct Object_1404A9F60_1
{
    void* _unk0x00[3];
};
struct Object_1404A9F60
{
    void* _unk0x00[3];
};

void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_000000014040E6D0(void*);   // 0x000000014040E6D0
void* sub_00000001404A9BA0(void*, void*);   // 0x00000001404A9BA0
void* sub_00000001404AA130(void*, void*);   // 0x00000001404AA130
void* sub_00000001404AA420(void*, void*, void*, void*);   // 0x00000001404AA420
void sub_00000001404AAE60(void*);   // 0x00000001404AAE60
bool sub_00000001404AAF40(void*, void*);   // 0x00000001404AAF40
void* sub_00000001404AB080(void*);   // 0x00000001404AB080
void* sub_00000001404AC9E0(void*, void*);   // 0x00000001404AC9E0
void* sub_00000001404ACB40(void*, void*, void*);   // 0x00000001404ACB40
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001404A9F60
void* sub_00000001404A9F60(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    Object_1404A9F60 tLocal3;
    sub_00000001404ACB40(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_1404A9F60_1 tLocal5;
    if (sub_00000001404AAF40(&tLocal3, sub_00000001404AC9E0(pLocal4, &tLocal5)))
    {
        void* pLocal6 = pArg1;
        void* pLocal7 = operator new(288);
        Object_1404A9F60_2 tLocal8;
        void* pLocal9;
        sub_00000001404AA420(pLocal6, &tLocal8, &pArg2, sub_00000001404A9BA0(&pLocal9, pLocal7 ? sub_0000000140385CB0(pLocal7) : nullptr));
        sub_00000001404AAE60(&pLocal9);
        void* pLocal10 = pArg1;
        void* pLocal11 = pArg2;
        Object_1404A9F60_3 tLocal12;
        tLocal3 = *(Object_1404A9F60*)sub_00000001404ACB40(pLocal10, &tLocal12, &pLocal11);
    }
    void* pLocal13 = sub_000000014040E6D0(&((Object_1404A9F60_4*)sub_00000001404AB080(&tLocal3))->n08);
    return sub_00000001404AA130(pLocal13, pArg3);
}
