// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141149EA0_1;
struct Object_14114A1E0;
struct Object_14114A1E0_1;
struct Object_14114A1E0_10;
struct Object_14114A1E0_11;
struct Object_14114A1E0_12;
struct Object_14114A1E0_2;
struct Object_14114A1E0_3;
struct Object_14114A1E0_4;
struct Object_14114A1E0_5;
struct Object_14114A1E0_6;
struct Object_14114A1E0_7;
struct Object_14114A1E0_8;
struct Object_14114A1E0_9;
struct UNIT;
struct Object_14114A1E0_12
{
    void* _unk0x00[3];
};
struct Object_14114A1E0_11
{
    void* _unk0x00[2];
};
struct Object_14114A1E0_10
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_14114A1E0_9
{
    void* _unk0x00[2];
};
struct Object_14114A1E0_8
{
    void* _unk0x00[2];
};
struct Object_14114A1E0_7
{
    void* _unk0x00[2];
};
struct Object_14114A1E0_6
{
    void* _unk0x00[2];
};
struct Object_14114A1E0_5
{
    void* _unk0x00[2];
};
struct Object_14114A1E0_4
{
    void* _unk0x00[2];
};
struct Object_14114A1E0_3
{
    void* _unk0x00[2];
};
struct Object_14114A1E0_2
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_14114A1E0_1
{
    void* _unk0x00[2];
};
struct Object_14114A1E0
{
    void* _unk0x00[2];
};
struct UNIT
{
    int dwUnitType;                         // 0x00
};

extern char g_000000014AA56C58[];   // 0x000000014AA56C58
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001406E8600();   // 0x00000001406E8600
void* sub_000000014102CF90();   // 0x000000014102CF90
void* sub_000000014102E240(void*, UNIT*, unsigned char);   // 0x000000014102E240
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void sub_0000000141149EA0(Object_141149EA0_1*, void*, void*, float);   // 0x0000000141149EA0
void sub_0000000141154310(void*, void*, unsigned char);   // 0x0000000141154310
void* sub_0000000141199A50(void*, void*, void*);   // 0x0000000141199A50

// 0x000000014114A1E0
void sub_000000014114A1E0(Object_141149EA0_1* pArg1, UNIT* pArg2, void* pArg3)
{
    Object_14114A1E0 tLocal1;
    sub_000000014113DD30(pArg1, &tLocal1, pArg2, 1, 0);
    if (sub_00000001410495A0(&tLocal1, nullptr))
    {
        Object_14114A1E0_1 tLocal2;
        Object_14114A1E0_1* pLocal3 = &tLocal2;
        sub_0000000141154310(sub_0000000141199A50(pLocal3, &tLocal1, nullptr), g_000000014AA56C58, 1);
        if (pArg2->dwUnitType == 0)
        {
            float fLocal4 = ((Object_14114A1E0_2*)sub_00000001406E8600())->f04;
            Object_14114A1E0_3 tLocal5;
            Object_14114A1E0_3* pLocal6 = &tLocal5;
            sub_0000000141149EA0(pArg1, sub_0000000140675AB0(pLocal6, &tLocal1), pArg3, fLocal4);
            void* pLocal7 = sub_000000014102CF90();
            void* pLocal8 = sub_000000014102E240(pLocal7, pArg2, 6);
            if (pLocal8)
            {
                Object_14114A1E0_4 tLocal9;
                sub_000000014113DD30(pArg1, &tLocal9, pLocal8, 1, 0);
                Object_14114A1E0_5 tLocal10;
                Object_14114A1E0_5* pLocal11 = &tLocal10;
                sub_0000000141149EA0(pArg1, sub_0000000140675AB0(pLocal11, &tLocal9), pArg3, fLocal4);
                sub_0000000140679190(&tLocal9);
            }
            pLocal8 = sub_000000014102E240(pLocal7, pArg2, 5);
            if (pLocal8)
            {
                Object_14114A1E0_6 tLocal12;
                sub_000000014113DD30(pArg1, &tLocal12, pLocal8, 1, 0);
                Object_14114A1E0_7 tLocal13;
                Object_14114A1E0_7* pLocal14 = &tLocal13;
                sub_0000000141149EA0(pArg1, sub_0000000140675AB0(pLocal14, &tLocal12), pArg3, fLocal4);
                sub_0000000140679190(&tLocal12);
            }
            pLocal8 = sub_000000014102E240(pLocal7, pArg2, 7);
            if (pLocal8)
            {
                Object_14114A1E0_8 tLocal15;
                sub_000000014113DD30(pArg1, &tLocal15, pLocal8, 1, 0);
                Object_14114A1E0_9 tLocal16;
                Object_14114A1E0_9* pLocal17 = &tLocal16;
                sub_0000000141149EA0(pArg1, sub_0000000140675AB0(pLocal17, &tLocal15), pArg3, fLocal4);
                sub_0000000140679190(&tLocal15);
            }
        }
        else if (pArg2->dwUnitType == 1)
        {
            float fLocal18 = ((Object_14114A1E0_10*)sub_00000001406E8600())->f04;
            Object_14114A1E0_11 tLocal19;
            Object_14114A1E0_11* pLocal20 = &tLocal19;
            void* pLocal21 = sub_0000000140675AB0(pLocal20, &tLocal1);
            sub_0000000141149EA0(pArg1, pLocal21, pArg3, fLocal18);
        }
        else
        {
            float fLocal22 = *(float*)sub_00000001406E8600();
            Object_14114A1E0_12 tLocal23;
            Object_14114A1E0_12* pLocal24 = &tLocal23;
            void* pLocal25 = sub_0000000140675AB0(pLocal24, &tLocal1);
            sub_0000000141149EA0(pArg1, pLocal25, pArg3, fLocal22);
        }
    }
    sub_0000000140679190(&tLocal1);
}
