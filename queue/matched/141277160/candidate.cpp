// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141277160;
struct Object_141277160
{
    char _unk0x00[0x140];
};

void* sub_00000001412657E0(void*);   // 0x00000001412657E0
void* sub_00000001412C3420(void*, void*);   // 0x00000001412C3420
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001412CE970(void*);   // 0x00000001412CE970
void* sub_00000001412D23A0(void*, void*);   // 0x00000001412D23A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141277160
void sub_0000000141277160(void* pArg1, void* pArg2)
{
    Object_141277160 tLocal1;
    sub_00000001412C3420(&tLocal1, sub_00000001412657E0(pArg1));
    sub_00000001412D23A0(pArg1, sub_00000001412657E0(pArg2));
    sub_00000001412D23A0(pArg2, sub_00000001412657E0(&tLocal1));
    sub_00000001412CE970(&tLocal1);
}
