// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412338A0;
struct Object_1412338A0_1;
struct Object_1412338A0_1
{
    char _unk0x00[0x70];
};
struct Object_1412338A0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141243F20(void*);   // 0x0000000141243F20
void* Element_1411C5A50(void*, void*);   // 0x00000001412C06A0
float sub_00000001412CE2C0(void*);   // 0x00000001412CE2C0
void* sub_00000001413D24C0(void*);   // 0x00000001413D24C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001413F5D70(void*, void*);   // 0x00000001413F5D70

// 0x00000001412338A0
void sub_00000001412338A0(Object_1412338A0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    Object_1412338A0_1 tLocal2;
    sub_00000001413F5D70(pLocal1, Element_1411C5A50(&tLocal2, sub_0000000141243F20(pArg3)));
    sub_00000001412CE2C0(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D24C0(&pArg1->n48);
}
