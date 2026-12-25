// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143259D80;
struct Object_143259D80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};

void sub_0000000143259010(void*, void*);   // 0x0000000143259010
void sub_00000001432594B0(void*, void*);   // 0x00000001432594B0
// iblis: differs its verified types are not declared in this unit

// 0x0000000143259D80
void sub_0000000143259D80(Object_143259D80* pArg1, void* pArg2)
{
    sub_00000001432594B0(&pArg1->n20, pArg2);
    sub_00000001432594B0(&pArg1->n10, pArg2);
    sub_0000000143259010(&pArg1->n00, pArg2);
}
