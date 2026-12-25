// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087CD90;
struct Object_14087CD90_1;
struct Object_14087CD90_2;
struct Object_14087CD90_2
{
    char _unk0x00[0x8];
};
struct Object_14087CD90_1
{
    char _unk0x00[0x3E0];
    unsigned char n3E0;                     // 0x3E0
    char _unk0x3E1[0x27];
    Object_14087CD90_2 t408;                // 0x408
};
struct Object_14087CD90
{
    void* _unk0x00[2];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014299A6C0(void*, void*, void*, unsigned char, float);   // 0x000000014299A6C0

// 0x000000014087CD90
void sub_000000014087CD90(Object_14087CD90_1* pArg1)
{
    Object_14087CD90 tLocal1;
    pArg1->t408 = *(Object_14087CD90_2*)sub_000000014299A6C0(&tLocal1, sub_000000014033DC20(&pArg1->n3E0), nullptr, 0, -1.0f);
}
