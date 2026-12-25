// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143350A10;
struct Object_143350A10_1;
struct Object_143350A10_10;
struct Object_143350A10_11;
struct Object_143350A10_12;
struct Object_143350A10_2;
struct Object_143350A10_3;
struct Object_143350A10_4;
struct Object_143350A10_5;
struct Object_143350A10_6;
struct Object_143350A10_7;
struct Object_143350A10_8;
struct Object_143350A10_9;
struct Object_143350A10_12
{
    void* _unk0x00[2];
};
struct Object_143350A10_11
{
    void* _unk0x00[2];
};
struct Object_143350A10_10
{
    void* _unk0x00[2];
};
struct Object_143350A10_9
{
    void* _unk0x00[2];
};
struct Object_143350A10_8
{
    void* _unk0x00[2];
};
struct Object_143350A10_7
{
    void* _unk0x00[2];
};
struct Object_143350A10_6
{
    void* _unk0x00[2];
};
struct Object_143350A10_5
{
    void* _unk0x00[2];
};
struct Object_143350A10_4
{
    void* _unk0x00[2];
};
struct Object_143350A10_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143350A10_2
{
    void* _unk0x00[2];
};
struct Object_143350A10_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143350A10
{
    void* _unk0x00[2];
};

void* sub_000000014331C680(void*, void*, void*, void*);   // 0x000000014331C680
void* sub_000000014331C840(void*, void*, void*, void*);   // 0x000000014331C840
void* sub_0000000143320100(void*, void*, void*);   // 0x0000000143320100
void* sub_0000000143323EE0(void*, void*);   // 0x0000000143323EE0
void* sub_0000000143323FC0(void*, void*, void*);   // 0x0000000143323FC0
void* sub_000000014334FFF0(void*, void*);   // 0x000000014334FFF0
void* sub_0000000143350920(void*, void*);   // 0x0000000143350920
void sub_0000000143351920(void*);   // 0x0000000143351920
void sub_0000000143351B20(void*);   // 0x0000000143351B20

// 0x0000000143350A10
void* sub_0000000143350A10(void* pArg1, void* pArg2, Object_143350A10_1* pArg3, Object_143350A10_3* pArg4)
{
    Object_143350A10 tLocal1;
    sub_0000000143320100(&tLocal1, pArg1, pArg3->p08);
    Object_143350A10_2 tLocal2;
    sub_0000000143320100(&tLocal2, pArg1, pArg4->p08);
    Object_143350A10_4 tLocal3;
    void* pLocal4 = sub_0000000143323EE0(&tLocal1, sub_000000014334FFF0(pArg1, &tLocal3));
    long long nLocal5 = (long long)sub_0000000143323EE0(&tLocal2, &tLocal1);
    if (nLocal5 != 0)
    {
        Object_143350A10_5 tLocal6;
        if (pLocal4 < sub_0000000143323EE0(sub_0000000143350920(pArg1, &tLocal6), &tLocal2))
        {
            Object_143350A10_2 tLocal7;
            tLocal7 = tLocal2;
            Object_143350A10 tLocal8;
            tLocal8 = tLocal1;
            Object_143350A10_6 tLocal9;
            Object_143350A10_7 tLocal10;
            tLocal10 = *(Object_143350A10_7*)sub_000000014334FFF0(pArg1, &tLocal9);
            Object_143350A10_8 tLocal11;
            sub_000000014331C840(&tLocal11, &tLocal10, &tLocal8, &tLocal7);
            while (nLocal5-- != 0)
            {
                sub_0000000143351B20(pArg1);
            }
        }
        else
        {
            Object_143350A10 tLocal12;
            tLocal12 = tLocal1;
            Object_143350A10_9 tLocal13;
            Object_143350A10_10 tLocal14;
            tLocal14 = *(Object_143350A10_10*)sub_0000000143350920(pArg1, &tLocal13);
            Object_143350A10_2 tLocal15;
            tLocal15 = tLocal2;
            Object_143350A10_11 tLocal16;
            sub_000000014331C680(&tLocal16, &tLocal15, &tLocal14, &tLocal12);
            while (nLocal5-- != 0)
            {
                sub_0000000143351920(pArg1);
            }
        }
    }
    Object_143350A10_12 tLocal17;
    sub_0000000143323FC0(sub_000000014334FFF0(pArg1, &tLocal17), pArg2, pLocal4);
    return pArg2;
}
