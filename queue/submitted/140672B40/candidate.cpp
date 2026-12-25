// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140672B40;
struct Object_140672B40_1;
struct Object_140672B40_2;
struct Object_140672B40_2
{
    char _unk0x00[0xA0];
};
struct Object_140672B40_1
{
    char _unk0x00[0xA0];
};
struct Object_140672B40
{
    void* _unk0x00[20];
};

void* sub_00000001406721C0(void*);   // 0x00000001406721C0

// 0x0000000140672B40
void sub_0000000140672B40(Object_140672B40_1* pArg1, Object_140672B40_2* pArg2)
{
    Object_140672B40 tLocal1;
    tLocal1 = *(Object_140672B40*)sub_00000001406721C0(pArg1);
    *pArg1 = *(Object_140672B40_1*)sub_00000001406721C0(pArg2);
    *pArg2 = *(Object_140672B40_2*)sub_00000001406721C0(&tLocal1);
}
