// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410F3DC0;
struct Object_1410F3DC0_1;
struct Object_1410F3DC0_2;
struct Object_1410F3DC0_2
{
    char _unk0x00[0x60];
};
struct Object_1410F3DC0_1
{
    char _unk0x00[0x60];
};
struct Object_1410F3DC0
{
    void* _unk0x00[12];
};

void* sub_00000001410F1330(void*);   // 0x00000001410F1330
void* sub_0000000141109DC0(void*, void*);   // 0x0000000141109DC0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001410F3DC0
void sub_00000001410F3DC0(Object_1410F3DC0_1* pArg1, Object_1410F3DC0_2* pArg2)
{
    Object_1410F3DC0 tLocal1;
    sub_0000000141109DC0(&tLocal1, sub_00000001410F1330(pArg1));
    *pArg1 = *(Object_1410F3DC0_1*)sub_00000001410F1330(pArg2);
    *pArg2 = *(Object_1410F3DC0_2*)sub_00000001410F1330(&tLocal1);
}
