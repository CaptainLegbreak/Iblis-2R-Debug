// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FDAF40;
struct Object_142FDAF40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
};

void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_0000000141AD1F70(void*);   // 0x0000000141AD1F70
void sub_0000000141AF5ED0(void*);   // 0x0000000141AF5ED0
void* sub_0000000141AFAC90(void*);   // 0x0000000141AFAC90
bool sub_0000000142FD8C40(void*);   // 0x0000000142FD8C40
void sub_0000000142FDDD40(void*);   // 0x0000000142FDDD40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142FDAF40
void sub_0000000142FDAF40(Object_142FDAF40* pArg1)
{
    pArg1->n18 = 0;
    if (sub_0000000142FD8C40(pArg1))
        sub_0000000141AD1F70(sub_0000000141AFAC90(&pArg1->n10));
    sub_0000000142FDDD40(&pArg1->n30);
    sub_0000000141AF5ED0(&pArg1->n10);
    sub_00000001410932A0(&pArg1->n08);
}
