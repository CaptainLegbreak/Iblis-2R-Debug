// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141140DD0;
struct Object_141140DD0_1;
struct Object_141140DD0_2;
struct Object_141140DD0_3;
struct Object_141140DD0_4;
struct Object_141140DD0_5;
struct Object_141140DD0_6;
struct Object_141140DD0_7;
struct Object_141140DD0_8;
struct Object_1412402D0_Arg2;
struct Object_1412402D0_Arg3;
struct Object_1413E7C60_Arg3;
struct Object_1413E7C60_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1412402D0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1412402D0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_141140DD0_8
{
    void* _unk0x00[2];
};
struct Object_141140DD0_7
{
    void* _unk0x00[2];
};
struct Object_141140DD0_6
{
    void* _unk0x00[2];
};
struct Object_141140DD0_5
{
    void* _unk0x00[2];
};
struct Object_141140DD0_4
{
    void* _unk0x00[2];
};
struct Object_141140DD0_3
{
    void* _unk0x00[2];
};
struct Object_141140DD0_2
{
    void* _unk0x00[2];
};
struct Object_141140DD0_1
{
    char _unk0x00[0x17D0];
    unsigned char n17D0;                    // 0x17D0
};
struct Object_141140DD0
{
    int n00;                                // 0x00
    char _unk0x04[0xD4];
    void* pD8;                              // 0xD8
};

void* sub_000000014109A4C0(void*, void*);   // 0x000000014109A4C0
void* sub_000000014109B470(void*, void*);   // 0x000000014109B470
void* sub_00000001412402D0(void*, Object_1412402D0_Arg2, Object_1412402D0_Arg3, void*);   // 0x00000001412402D0
bool sub_00000001412D3FF0(void*, void*);   // 0x00000001412D3FF0
void* sub_00000001413E7C60(void*, void*, Object_1413E7C60_Arg3);   // 0x00000001413E7C60
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000141140DD0
void* sub_0000000141140DD0(Object_141140DD0_1* pArg1, Object_141140DD0* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = pArg2->pD8;
        if (pArg2->n00 == 1)
        {
            void* pLocal2 = &pArg1->n17D0;
            Object_141140DD0_2 tLocal3;
            Object_141140DD0_3 tLocal4;
            tLocal4 = *(Object_141140DD0_3*)sub_000000014109B470(pLocal2, &tLocal3);
            void* pLocal5 = &pArg1->n17D0;
            Object_141140DD0_4 tLocal6;
            Object_141140DD0_5 tLocal7;
            tLocal7 = *(Object_141140DD0_5*)sub_000000014109A4C0(pLocal5, &tLocal6);
            Object_141140DD0_6 tLocal8;
            sub_00000001412402D0(&tLocal8, *(Object_1412402D0_Arg2*)(&tLocal7), *(Object_1412402D0_Arg3*)(&tLocal4), &pLocal1);
            void* pLocal9 = &pArg1->n17D0;
            Object_141140DD0_7 tLocal10;
            if (sub_00000001412D3FF0(&tLocal8, sub_000000014109B470(pLocal9, &tLocal10)))
            {
                void* pLocal11 = &pArg1->n17D0;
                Object_141140DD0_6 tLocal12;
                tLocal12 = tLocal8;
                Object_141140DD0_8 tLocal13;
                return sub_00000001413E7C60(pLocal11, &tLocal13, *(Object_1413E7C60_Arg3*)(&tLocal12));
            }
        }
    }
}
