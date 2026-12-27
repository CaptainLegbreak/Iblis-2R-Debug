// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE3DC0;
struct Object_140FE3DC0_1;
struct Object_140FE3DC0_10;
struct Object_140FE3DC0_11;
struct Object_140FE3DC0_12;
struct Object_140FE3DC0_13;
struct Object_140FE3DC0_14;
struct Object_140FE3DC0_15;
struct Object_140FE3DC0_16;
struct Object_140FE3DC0_17;
struct Object_140FE3DC0_18;
struct Object_140FE3DC0_19;
struct Object_140FE3DC0_2;
struct Object_140FE3DC0_20;
struct Object_140FE3DC0_21;
struct Object_140FE3DC0_22;
struct Object_140FE3DC0_23;
struct Object_140FE3DC0_24;
struct Object_140FE3DC0_25;
struct Object_140FE3DC0_26;
struct Object_140FE3DC0_3;
struct Object_140FE3DC0_4;
struct Object_140FE3DC0_5;
struct Object_140FE3DC0_6;
struct Object_140FE3DC0_7;
struct Object_140FE3DC0_8;
struct Object_140FE3DC0_9;
struct Object_140FE4E40_Arg1;
struct Object_140FE4E40_Arg2;
struct Object_140FE4EF0_Arg2;
struct Object_140FE4EF0_Arg3;
struct Object_140FE4EF0_Arg4;
struct Object_140FE4EF0_Arg4
{
    char _unk0x00[0x10];
};
struct Object_140FE4EF0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_140FE4EF0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_140FE4E40_Arg2
{
    char _unk0x00[0x10];
};
struct Object_140FE4E40_Arg1
{
    char _unk0x00[0x10];
};
struct Object_140FE3DC0_26
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_25
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_24
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_23
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_22
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_21
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_20
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_19
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_18
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_17
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_16
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_15
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_14
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_13
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_12
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_11
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_10
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_9
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_8
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_7
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_6
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_5
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_4
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_3
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_2
{
    void* _unk0x00[2];
};
struct Object_140FE3DC0_1
{
    char _unk0x00[0x18];
    unsigned long long n18;                 // 0x18
};
struct Object_140FE3DC0
{
    void* _unk0x00[2];
};

bool sub_0000000140FCBC20(void*, void*);   // 0x0000000140FCBC20
void sub_0000000140FE4E40(Object_140FE4E40_Arg1, Object_140FE4E40_Arg2);   // 0x0000000140FE4E40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140FE4EF0(void*, Object_140FE4EF0_Arg2, Object_140FE4EF0_Arg3, Object_140FE4EF0_Arg4);   // 0x0000000140FE4EF0
void* sub_0000000140FEA0E0(void*);   // 0x0000000140FEA0E0
void* sub_0000000140FEA4D0(void*);   // 0x0000000140FEA4D0
void* sub_0000000140FEA590(void*, void*);   // 0x0000000140FEA590
void* sub_0000000140FEA790(void*, void*, void*);   // 0x0000000140FEA790
void* sub_0000000140FF5CC0(void*, void*);   // 0x0000000140FF5CC0
void* sub_0000000140FF71E0(void*, void*);   // 0x0000000140FF71E0
void* sub_0000000140FFA870(void*, void*);   // 0x0000000140FFA870
void* sub_0000000140FFA9A0(void*, void*);   // 0x0000000140FFA9A0

// 0x0000000140FE3DC0
void* sub_0000000140FE3DC0(Object_140FE3DC0_1* pArg1, void* pArg2, void* position, void* first, void* last)
{
    Object_140FE3DC0 tLocal1;
    void* pLocal2 = sub_0000000140FF5CC0(pArg1, &tLocal1);
    long long offset = (long long)sub_0000000140FEA590(position, pLocal2);
    unsigned long long old_size = pArg1->n18;
    if (sub_0000000140FCBC20(first, last))
    {
        if (offset < pArg1->n18 / 2)
        {
            for (; sub_0000000140FCBC20(first, last); sub_0000000140FEA4D0(first))
            {
                sub_0000000140FFA9A0(pArg1, sub_0000000140FEA0E0(first));
            }
            long long n = pArg1->n18 - old_size;
            Object_140FE3DC0_2 tLocal6;
            void* pLocal7 = sub_0000000140FF5CC0(pArg1, &tLocal6);
            Object_140FE3DC0_3 tLocal8;
            Object_140FE3DC0_4 tLocal9;
            tLocal9 = *(Object_140FE3DC0_4*)sub_0000000140FEA790(pLocal7, &tLocal8, (void*)n);
            Object_140FE3DC0_5 tLocal10;
            Object_140FE3DC0_6 tLocal11;
            tLocal11 = *(Object_140FE3DC0_6*)sub_0000000140FF5CC0(pArg1, &tLocal10);
            sub_0000000140FE4E40(*(Object_140FE4E40_Arg1*)(&tLocal11), *(Object_140FE4E40_Arg2*)(&tLocal9));
            Object_140FE3DC0_7 tLocal12;
            void* pLocal13 = sub_0000000140FF5CC0(pArg1, &tLocal12);
            Object_140FE3DC0_8 tLocal14;
            void* pLocal15 = sub_0000000140FEA790(pLocal13, &tLocal14, (void*)n);
            Object_140FE3DC0_9 tLocal16;
            Object_140FE3DC0_10 tLocal17;
            tLocal17 = *(Object_140FE3DC0_10*)sub_0000000140FEA790(pLocal15, &tLocal16, (void*)offset);
            Object_140FE3DC0_10 tLocal18;
            tLocal18 = tLocal17;
            Object_140FE3DC0_11 tLocal19;
            void* pLocal20 = sub_0000000140FF5CC0(pArg1, &tLocal19);
            Object_140FE3DC0_12 tLocal21;
            Object_140FE3DC0_13 tLocal22;
            tLocal22 = *(Object_140FE3DC0_13*)sub_0000000140FEA790(pLocal20, &tLocal21, (void*)n);
            Object_140FE3DC0_13 tLocal23;
            tLocal23 = tLocal22;
            Object_140FE3DC0_14 tLocal24;
            Object_140FE3DC0_15 tLocal25;
            tLocal25 = *(Object_140FE3DC0_15*)sub_0000000140FF5CC0(pArg1, &tLocal24);
            Object_140FE3DC0_15 tLocal26;
            tLocal26 = tLocal25;
            Object_140FE3DC0_16 tLocal27;
            sub_0000000140FE4EF0(&tLocal27, *(Object_140FE4EF0_Arg2*)(&tLocal26), *(Object_140FE4EF0_Arg3*)(&tLocal23), *(Object_140FE4EF0_Arg4*)(&tLocal18));
        }
        else
        {
            for (; sub_0000000140FCBC20(first, last); sub_0000000140FEA4D0(first))
            {
                sub_0000000140FFA870(pArg1, sub_0000000140FEA0E0(first));
            }
            Object_140FE3DC0_17 tLocal28;
            Object_140FE3DC0_18 tLocal29;
            tLocal29 = *(Object_140FE3DC0_18*)sub_0000000140FF71E0(pArg1, &tLocal28);
            Object_140FE3DC0_18 tLocal30;
            tLocal30 = tLocal29;
            Object_140FE3DC0_19 tLocal31;
            void* pLocal32 = sub_0000000140FF5CC0(pArg1, &tLocal31);
            Object_140FE3DC0_20 tLocal33;
            Object_140FE3DC0_21 tLocal34;
            tLocal34 = *(Object_140FE3DC0_21*)sub_0000000140FEA790(pLocal32, &tLocal33, (void*)old_size);
            Object_140FE3DC0_21 tLocal35;
            tLocal35 = tLocal34;
            Object_140FE3DC0_22 tLocal36;
            void* pLocal37 = sub_0000000140FF5CC0(pArg1, &tLocal36);
            Object_140FE3DC0_23 tLocal38;
            Object_140FE3DC0_24 tLocal39;
            tLocal39 = *(Object_140FE3DC0_24*)sub_0000000140FEA790(pLocal37, &tLocal38, (void*)offset);
            Object_140FE3DC0_24 tLocal40;
            tLocal40 = tLocal39;
            Object_140FE3DC0_25 tLocal41;
            sub_0000000140FE4EF0(&tLocal41, *(Object_140FE4EF0_Arg2*)(&tLocal40), *(Object_140FE4EF0_Arg3*)(&tLocal35), *(Object_140FE4EF0_Arg4*)(&tLocal30));
        }
    }
    Object_140FE3DC0_26 tLocal42;
    void* pLocal43 = sub_0000000140FF5CC0(pArg1, &tLocal42);
    sub_0000000140FEA790(pLocal43, pArg2, (void*)offset);
    return pArg2;
}
