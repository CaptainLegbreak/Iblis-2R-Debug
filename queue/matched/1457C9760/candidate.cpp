// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C9760;
struct Object_1457C9760
{
    char _unk0x00[0x10];
};

void* sub_00000001457C9B30(void*, void*);   // 0x00000001457C9B30
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001457C9BB0(void*, void*, void*);   // 0x00000001457C9BB0

// 0x00000001457C9760
void sub_00000001457C9760(void* pArg1, void* pArg2, int nArg3)
{
    Object_1457C9760 tLocal1;
    sub_00000001457C9B30(&tLocal1, &nArg3);
    sub_00000001457C9BB0(pArg1, pArg2, &tLocal1);
}
