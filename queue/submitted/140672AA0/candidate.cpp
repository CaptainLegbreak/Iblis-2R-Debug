// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140672AA0;
struct Object_140672AA0_1;
struct Object_140672AA0_2;
struct Object_140672AA0_2
{
    char _unk0x00[0x88];
};
struct Object_140672AA0_1
{
    char _unk0x00[0x88];
};
struct Object_140672AA0
{
    void* _unk0x00[17];
};

void* sub_00000001406721B0(void*);   // 0x00000001406721B0

// 0x0000000140672AA0
void sub_0000000140672AA0(Object_140672AA0_1* pArg1, Object_140672AA0_2* pArg2)
{
    Object_140672AA0 tLocal1;
    tLocal1 = *(Object_140672AA0*)sub_00000001406721B0(pArg1);
    *pArg1 = *(Object_140672AA0_1*)sub_00000001406721B0(pArg2);
    *pArg2 = *(Object_140672AA0_2*)sub_00000001406721B0(&tLocal1);
}
