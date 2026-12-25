// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141558130;
struct Object_141558130_1;
struct Object_141558130_1
{
    char _unk0x00[0x28];
};
struct Object_141558130
{
    char _unk0x00[0x28];
};

void* sub_0000000141499020(void*, void*);   // 0x0000000141499020
void sub_000000014149B1B0(void*);   // 0x000000014149B1B0
void sub_0000000141558230(void*, int);   // 0x0000000141558230
void sub_00000001415587D0(void*, int);   // 0x00000001415587D0
void* sub_000000014300B5D0(void*, int, void*);   // 0x000000014300B5D0
void sub_00000001430694A0(int, unsigned int, unsigned char, ...);   // 0x00000001430694A0

// 0x0000000141558130
void sub_0000000141558130(void* pArg1)
{
    sub_00000001430694A0(0x76D8FBB, 6, 2, 1, 7, 4, 7, 4);
    sub_00000001430694A0(0x2904461E, 2, 4, 4);
    Object_141558130 tLocal1;
    sub_0000000141499020(&tLocal1, (void*)sub_0000000141558230);
    sub_000000014300B5D0(pArg1, 0x76D8FBB, &tLocal1);
    sub_000000014149B1B0(&tLocal1);
    Object_141558130_1 tLocal2;
    sub_0000000141499020(&tLocal2, (void*)sub_00000001415587D0);
    sub_000000014300B5D0(pArg1, 0x2904461E, &tLocal2);
    sub_000000014149B1B0(&tLocal2);
}
