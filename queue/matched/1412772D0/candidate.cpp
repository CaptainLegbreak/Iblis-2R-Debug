// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412772D0;
struct Object_1412C36E0;
struct Object_1412C36E0_1;
struct Object_1412772D0
{
    char _unk0x00[0x20];
};

void* sub_0000000141265800(void*);   // 0x0000000141265800
void* sub_00000001412C36E0(Object_1412C36E0*, Object_1412C36E0_1*);   // 0x00000001412C36E0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001412CE9B0(void*);   // 0x00000001412CE9B0
void* sub_00000001412D24F0(void*, void*);   // 0x00000001412D24F0

// 0x00000001412772D0
void sub_00000001412772D0(void* pArg1, void* pArg2)
{
    Object_1412772D0 tLocal1;
    sub_00000001412C36E0((Object_1412C36E0*)(&tLocal1), (Object_1412C36E0_1*)sub_0000000141265800(pArg1));
    sub_00000001412D24F0(pArg1, sub_0000000141265800(pArg2));
    sub_00000001412D24F0(pArg2, sub_0000000141265800(&tLocal1));
    sub_00000001412CE9B0(&tLocal1);
}
