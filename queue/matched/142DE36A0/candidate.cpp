// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE36A0;
struct Object_142DE36A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17F];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x77];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x37];
    unsigned char n240;                     // 0x240
};

void sub_0000000142DDE380(void*);   // 0x0000000142DDE380
void sub_0000000142DE2D90(void*);   // 0x0000000142DE2D90
void sub_0000000142DE2DC0(void*);   // 0x0000000142DE2DC0
void sub_0000000142DE2DF0(void*);   // 0x0000000142DE2DF0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142DE2E50(void*);   // 0x0000000142DE2E50

// 0x0000000142DE36A0
void sub_0000000142DE36A0(Object_142DE36A0* pArg1)
{
    sub_0000000142DE2D90(&pArg1->n240);
    sub_0000000142DE2E50(&pArg1->n208);
    sub_0000000142DE2DF0(&pArg1->n190);
    sub_0000000142DE2DC0(&pArg1->n10);
    sub_0000000142DDE380(&pArg1->n00);
}
