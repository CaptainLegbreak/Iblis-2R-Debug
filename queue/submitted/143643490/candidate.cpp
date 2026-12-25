// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143643490;
struct Object_143643490_1;
struct Object_143643490_2;
struct Object_143643490_2
{
    char _unk0x00[0x13];
};
struct Object_143643490_1
{
    char _unk0x00[0x13];
};
struct Object_143643490
{
    char _unk0x00[0x13];
};

void* sub_00000001436432C0(void*);   // 0x00000001436432C0

// 0x0000000143643490
void sub_0000000143643490(Object_143643490_1* pArg1, Object_143643490_2* pArg2)
{
    Object_143643490 tLocal1;
    tLocal1 = *(Object_143643490*)sub_00000001436432C0(pArg1);
    *pArg1 = *(Object_143643490_1*)sub_00000001436432C0(pArg2);
    *pArg2 = *(Object_143643490_2*)sub_00000001436432C0(&tLocal1);
}
