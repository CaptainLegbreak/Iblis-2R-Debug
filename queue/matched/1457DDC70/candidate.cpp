// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457DDC70;
struct Object_1457DDC70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                      // 0x38
};

extern char g_00000001494AA890[];   // 0x00000001494AA890
void sub_0000000145157B40(void*);   // 0x0000000145157B40
bool sub_00000001457DE3E0(void*);   // 0x00000001457DE3E0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001457DFBA0(void*);   // 0x00000001457DFBA0
void sub_00000001457DFBE0(void*);   // 0x00000001457DFBE0
void sub_00000001457DFC20(void*);   // 0x00000001457DFC20

// 0x00000001457DDC70
void sub_00000001457DDC70(Object_1457DDC70* pArg1)
{
    pArg1->p00 = g_00000001494AA890;
    sub_00000001457DE3E0(pArg1);
    sub_00000001457DFBA0(&pArg1->n38);
    sub_0000000145157B40(&pArg1->n18);
    sub_00000001457DFBE0(&pArg1->n08);
    sub_00000001457DFC20(pArg1);
}
