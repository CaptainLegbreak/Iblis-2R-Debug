// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413E7820;
struct Object_1413E7820_1;
struct Object_1413E7820_10;
struct Object_1413E7820_11;
struct Object_1413E7820_12;
struct Object_1413E7820_2;
struct Object_1413E7820_3;
struct Object_1413E7820_4;
struct Object_1413E7820_5;
struct Object_1413E7820_6;
struct Object_1413E7820_7;
struct Object_1413E7820_8;
struct Object_1413E7820_9;
struct Object_1413E7820_12
{
    void* _unk0x00[2];
};
struct Object_1413E7820_11
{
    void* _unk0x00[2];
};
struct Object_1413E7820_10
{
    void* _unk0x00[2];
};
struct Object_1413E7820_9
{
    void* _unk0x00[2];
};
struct Object_1413E7820_8
{
    void* _unk0x00[2];
};
struct Object_1413E7820_7
{
    void* _unk0x00[2];
};
struct Object_1413E7820_6
{
    void* _unk0x00[2];
};
struct Object_1413E7820_5
{
    void* _unk0x00[2];
};
struct Object_1413E7820_4
{
    void* _unk0x00[2];
};
struct Object_1413E7820_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1413E7820_2
{
    void* _unk0x00[2];
};
struct Object_1413E7820_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1413E7820
{
    void* _unk0x00[2];
};

void* sub_0000000141090F80(void*, void*, void*);   // 0x0000000141090F80
void* sub_000000014109A4C0(void*, void*);   // 0x000000014109A4C0
void* sub_000000014109B470(void*, void*);   // 0x000000014109B470
void* sub_0000000141266100(void*, void*, void*, void*);   // 0x0000000141266100
void* sub_0000000141266340(void*, void*, void*, void*);   // 0x0000000141266340
void* sub_0000000141387EF0(void*, void*);   // 0x0000000141387EF0
void* sub_00000001413881F0(void*, void*, void*);   // 0x00000001413881F0
void sub_00000001413EEBE0(void*);   // 0x00000001413EEBE0
void sub_00000001413F4F20(void*);   // 0x00000001413F4F20

// 0x00000001413E7820
void* sub_00000001413E7820(void* pArg1, void* pArg2, Object_1413E7820_1* pArg3, Object_1413E7820_3* pArg4)
{
    Object_1413E7820 tLocal1;
    sub_0000000141090F80(&tLocal1, pArg1, pArg3->p08);
    Object_1413E7820_2 tLocal2;
    sub_0000000141090F80(&tLocal2, pArg1, pArg4->p08);
    Object_1413E7820_4 tLocal3;
    void* pLocal4 = sub_0000000141387EF0(&tLocal1, sub_000000014109A4C0(pArg1, &tLocal3));
    long long nLocal5 = (long long)sub_0000000141387EF0(&tLocal2, &tLocal1);
    if (nLocal5 != 0)
    {
        Object_1413E7820_5 tLocal6;
        void* pLocal7;
        if (pLocal4 < (pLocal7 = sub_000000014109B470(pArg1, &tLocal6), sub_0000000141387EF0(pLocal7, &tLocal2)))
        {
            Object_1413E7820_2 tLocal8;
            tLocal8 = tLocal2;
            Object_1413E7820 tLocal9;
            tLocal9 = tLocal1;
            Object_1413E7820_6 tLocal10;
            Object_1413E7820_7 tLocal11;
            tLocal11 = *(Object_1413E7820_7*)sub_000000014109A4C0(pArg1, &tLocal10);
            Object_1413E7820_7 tLocal12;
            tLocal12 = tLocal11;
            Object_1413E7820_2 tLocal13;
            tLocal13 = tLocal8;
            Object_1413E7820 tLocal14;
            tLocal14 = tLocal9;
            Object_1413E7820_7 tLocal15;
            tLocal15 = tLocal12;
            Object_1413E7820_8 tLocal16;
            sub_0000000141266340(&tLocal16, &tLocal15, &tLocal14, &tLocal13);
            while (nLocal5-- != 0)
            {
                sub_00000001413F4F20(pArg1);
            }
        }
        else
        {
            Object_1413E7820 tLocal17;
            tLocal17 = tLocal1;
            Object_1413E7820_9 tLocal18;
            Object_1413E7820_10 tLocal19;
            tLocal19 = *(Object_1413E7820_10*)sub_000000014109B470(pArg1, &tLocal18);
            Object_1413E7820_10 tLocal20;
            tLocal20 = tLocal19;
            Object_1413E7820_2 tLocal21;
            tLocal21 = tLocal2;
            Object_1413E7820 tLocal22;
            tLocal22 = tLocal17;
            Object_1413E7820_10 tLocal23;
            tLocal23 = tLocal20;
            Object_1413E7820_2 tLocal24;
            tLocal24 = tLocal21;
            Object_1413E7820_11 tLocal25;
            sub_0000000141266100(&tLocal25, &tLocal24, &tLocal23, &tLocal22);
            while (nLocal5-- != 0)
            {
                sub_00000001413EEBE0(pArg1);
            }
        }
    }
    Object_1413E7820_12 tLocal26;
    void* pLocal27 = sub_000000014109A4C0(pArg1, &tLocal26);
    sub_00000001413881F0(pLocal27, pArg2, pLocal4);
    return pArg2;
}
