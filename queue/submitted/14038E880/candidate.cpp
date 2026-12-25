// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038E880;
struct Object_14038E880_1;
struct Object_14038E880_2;
struct Object_14038E880_2
{
    char _unk0x00[0x10];
};
struct Object_14038E880_1
{
    char _unk0x00[0xC];
};
struct Object_14038E880
{
    char _unk0x00[0x10];
};

void* sub_0000000140390780(void*);   // 0x0000000140390780
void* sub_00000001403907D0(void*);   // 0x00000001403907D0

// 0x000000014038E880
void* sub_000000014038E880(Object_14038E880_1* pArg1)
{
    Object_14038E880 tLocal1;
    pArg1[0] = *(Object_14038E880_1*)sub_0000000140390780(&tLocal1);
    Object_14038E880_2 tLocal2;
    pArg1[1] = *(Object_14038E880_1*)sub_00000001403907D0(&tLocal2);
    return pArg1;
}
