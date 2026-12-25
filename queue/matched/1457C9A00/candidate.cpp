// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C9A00;
struct Object_1457C9A00
{
    char _unk0x00[0x10];
};

void* sub_00000001457C9B70(void*, void*);   // 0x00000001457C9B70
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001457C9BB0(void*, void*, void*);   // 0x00000001457C9BB0

// 0x00000001457C9A00
void sub_00000001457C9A00(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_1457C9A00 tLocal1;
    sub_00000001457C9B70(&tLocal1, &nArg3);
    sub_00000001457C9BB0(pArg1, pArg2, &tLocal1);
}
