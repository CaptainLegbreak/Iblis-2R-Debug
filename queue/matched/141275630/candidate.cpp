// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141275630;
struct Object_141275630
{
    char _unk0x00[0xE0];
};

void* sub_0000000141265520(void*);   // 0x0000000141265520
void* sub_00000001412BF3C0(void*, void*);   // 0x00000001412BF3C0
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001412CE0E0(void*);   // 0x00000001412CE0E0
void* sub_00000001412D0EE0(void*, void*);   // 0x00000001412D0EE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141275630
void sub_0000000141275630(void* pArg1, void* pArg2)
{
    Object_141275630 tLocal1;
    sub_00000001412BF3C0(&tLocal1, sub_0000000141265520(pArg1));
    sub_00000001412D0EE0(pArg1, sub_0000000141265520(pArg2));
    sub_00000001412D0EE0(pArg2, sub_0000000141265520(&tLocal1));
    sub_00000001412CE0E0(&tLocal1);
}
