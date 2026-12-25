// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C98C0;
struct Object_1457C98C0
{
    char _unk0x00[0x18];
};

void* sub_00000001457C9A70(void*, void*);   // 0x00000001457C9A70
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001457C9BB0(void*, void*, void*);   // 0x00000001457C9BB0

// 0x00000001457C98C0
void sub_00000001457C98C0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1457C98C0 tLocal1;
    sub_00000001457C9A70(&tLocal1, &pArg3);
    sub_00000001457C9BB0(pArg1, pArg2, &tLocal1);
}
