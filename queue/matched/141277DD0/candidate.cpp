// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141277DD0;
struct Object_141277DD0
{
    char _unk0x00[0x290];
};

void* sub_0000000141265FC0(void*);   // 0x0000000141265FC0
void* sub_00000001412C28C0(void*, void*);   // 0x00000001412C28C0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001412CE820(void*);   // 0x00000001412CE820
// iblis: differs a destructor, called for a part of the object
void* sub_00000001412D1D50(void*, void*);   // 0x00000001412D1D50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141277DD0
void sub_0000000141277DD0(void* pArg1, void* pArg2)
{
    Object_141277DD0 tLocal1;
    sub_00000001412C28C0(&tLocal1, sub_0000000141265FC0(pArg1));
    sub_00000001412D1D50(pArg1, sub_0000000141265FC0(pArg2));
    sub_00000001412D1D50(pArg2, sub_0000000141265FC0(&tLocal1));
    sub_00000001412CE820(&tLocal1);
}
