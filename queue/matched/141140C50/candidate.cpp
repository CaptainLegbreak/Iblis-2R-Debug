// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141140C50;
struct Object_141140C50_1;
struct Object_141140C50_2;
struct Object_141140C50_3;
struct Object_141140C50_4;
struct Object_141140C50_5;
struct Object_141140C50_6;
struct Object_141140C50_7;
struct Object_1412402D0_Arg2;
struct Object_1412402D0_Arg3;
struct Object_1412402D0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1412402D0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_141140C50_7
{
    void* _unk0x00[2];
};
struct Object_141140C50_6
{
    void* _unk0x00[2];
};
struct Object_141140C50_5
{
    void* _unk0x00[2];
};
struct Object_141140C50_4
{
    void* _unk0x00[2];
};
struct Object_141140C50_3
{
    void* _unk0x00[2];
};
struct Object_141140C50_2
{
    void* _unk0x00[2];
};
struct Object_141140C50_1
{
    char _unk0x00[0x17D0];
    unsigned char n17D0;                    // 0x17D0
};
struct Object_141140C50
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
    char _unk0x10[0xC8];
    void* pD8;                              // 0xD8
};

void* sub_000000014109A4C0(void*, void*);   // 0x000000014109A4C0
void* sub_000000014109B470(void*, void*);   // 0x000000014109B470
void* sub_00000001412402D0(void*, Object_1412402D0_Arg2, Object_1412402D0_Arg3, void*);   // 0x00000001412402D0
bool sub_00000001412D31A0(void*, void*);   // 0x00000001412D31A0
void sub_00000001413F6900(void*, void*);   // 0x00000001413F6900

// 0x0000000141140C50
void sub_0000000141140C50(Object_141140C50_1* pArg1, Object_141140C50* pArg2)
{
    void* pLocal1 = pArg2->pD8;
    if (pArg2->n00 == 1 && pArg2->n0C != 12)
    {
        void* pLocal2 = &pArg1->n17D0;
        Object_141140C50_2 tLocal3;
        Object_141140C50_3 tLocal4;
        tLocal4 = *(Object_141140C50_3*)sub_000000014109B470(pLocal2, &tLocal3);
        void* pLocal5 = &pArg1->n17D0;
        Object_141140C50_4 tLocal6;
        Object_141140C50_5 tLocal7;
        tLocal7 = *(Object_141140C50_5*)sub_000000014109A4C0(pLocal5, &tLocal6);
        Object_141140C50_6 tLocal8;
        sub_00000001412402D0(&tLocal8, *(Object_1412402D0_Arg2*)(&tLocal7), *(Object_1412402D0_Arg3*)(&tLocal4), &pLocal1);
        void* pLocal9 = &pArg1->n17D0;
        Object_141140C50_7 tLocal10;
        if (sub_00000001412D31A0(&tLocal8, sub_000000014109B470(pLocal9, &tLocal10)))
        {
            void* pLocal11 = &pArg1->n17D0;
            sub_00000001413F6900(pLocal11, &pLocal1);
        }
    }
}
