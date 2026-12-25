// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141275270;
struct Object_141275270
{
    char _unk0x00[0x6B0];
};

void* sub_00000001412654B0(void*);   // 0x00000001412654B0
void* sub_00000001412BEFB0(void*, void*);   // 0x00000001412BEFB0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001412CE030(void*);   // 0x00000001412CE030
void* sub_00000001412D0C60(void*, void*);   // 0x00000001412D0C60
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141275270
void sub_0000000141275270(void* pArg1, void* pArg2)
{
    Object_141275270 tLocal1;
    sub_00000001412BEFB0(&tLocal1, sub_00000001412654B0(pArg1));
    sub_00000001412D0C60(pArg1, sub_00000001412654B0(pArg2));
    sub_00000001412D0C60(pArg2, sub_00000001412654B0(&tLocal1));
    sub_00000001412CE030(&tLocal1);
}
