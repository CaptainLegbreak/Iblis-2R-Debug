// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F97030;
struct Object_143F97030_1;
struct Object_143F97030_2;
struct Object_143F97030_3;
struct Object_143F97030_3
{
    void* _unk0x00[2];
};
struct Object_143F97030_2
{
    void* _unk0x00[2];
};
struct Object_143F97030_1
{
    char _unk0x00[0x10];
};
struct Object_143F97030
{
    void* _unk0x00[2];
};
struct D2RLoadingStrc
{
    char _unk0x00[0x88];
    Object_143F97030_1 t88;                 // 0x88
};

void* sub_0000000140536E30(void*);   // 0x0000000140536E30
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140536E60(void*);   // 0x0000000140536E60
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0

// 0x0000000143F97030
void sub_0000000143F97030(D2RLoadingStrc* pArg1)
{
    OnOpened(pArg1);
    Object_143F97030 tLocal1;
    pArg1->t88 = *(Object_143F97030_1*)sub_0000000140536E30(&tLocal1);
    Object_143F97030_2 tLocal2;
    Object_143F97030_3 tLocal3;
    tLocal3 = *(Object_143F97030_3*)sub_000000014069E3F0(pArg1, &tLocal2);
    sub_0000000140536E60(&tLocal3);
}
