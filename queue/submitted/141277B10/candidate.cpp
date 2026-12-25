// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CE1A0;
struct Object_1412CE1A0
{
    char _unk0x00[0x470];
};

void* sub_0000000141265F80(void*);   // 0x0000000141265F80
void* sub_00000001412BF720(void*, void*);   // 0x00000001412BF720
void sub_00000001412CE1A0(Object_1412CE1A0*);   // 0x00000001412CE1A0
void* sub_00000001412D1070(void*, void*);   // 0x00000001412D1070

// 0x0000000141277B10
void sub_0000000141277B10(void* pArg1, void* pArg2)
{
    Object_1412CE1A0 tLocal1;
    sub_00000001412BF720(&tLocal1, sub_0000000141265F80(pArg1));
    sub_00000001412D1070(pArg1, sub_0000000141265F80(pArg2));
    sub_00000001412D1070(pArg2, sub_0000000141265F80(&tLocal1));
    sub_00000001412CE1A0(&tLocal1);
}
