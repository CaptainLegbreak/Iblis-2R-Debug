// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418CCF20;
struct Object_1418CCF20
{
    char _unk0x00[0x20];
};

void* sub_00000001418CDC20(void*, void*);   // 0x00000001418CDC20
void sub_00000001418D0010(void*, void*, int);   // 0x00000001418D0010
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001418CCF20
void sub_00000001418CCF20(void* pArg1, void* pArg2, int nArg3)
{
    Object_1418CCF20 tLocal1;
    sub_00000001418CDC20(&tLocal1, pArg1);
    sub_00000001418D0010(&tLocal1, pArg2, nArg3);
}
