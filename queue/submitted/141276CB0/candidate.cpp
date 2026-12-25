// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141276CB0;
struct Object_1412D1CB0;
struct Object_1412D1CB0_1;
struct Object_141276CB0
{
    char _unk0x00[0x38];
};

void* sub_0000000141265770(void*);   // 0x0000000141265770
void* sub_00000001412C2760(void*, void*);   // 0x00000001412C2760
void sub_00000001412CE7F0(void*);   // 0x00000001412CE7F0
void* sub_00000001412D1CB0(Object_1412D1CB0*, Object_1412D1CB0_1*);   // 0x00000001412D1CB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141276CB0
void sub_0000000141276CB0(void* pArg1, void* pArg2)
{
    Object_141276CB0 tLocal1;
    sub_00000001412C2760(&tLocal1, sub_0000000141265770(pArg1));
    sub_00000001412D1CB0((Object_1412D1CB0*)pArg1, (Object_1412D1CB0_1*)sub_0000000141265770(pArg2));
    sub_00000001412D1CB0((Object_1412D1CB0*)pArg2, (Object_1412D1CB0_1*)sub_0000000141265770(&tLocal1));
    sub_00000001412CE7F0(&tLocal1);
}
