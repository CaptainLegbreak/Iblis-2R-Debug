// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DE2EE0;
struct Object_142DE3870;
struct Object_142DE3870
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17F];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x6F];
    unsigned char n200;                 // 0x200
    char _unk0x201[0x17];
    unsigned char n218;                 // 0x218
};

void sub_0000000142DDE3A0(void*);   // 0x0000000142DDE3A0
void sub_0000000142DE2EB0(void*);   // 0x0000000142DE2EB0
void sub_0000000142DE2EE0(Object_142DE2EE0*);   // 0x0000000142DE2EE0
void sub_0000000142DE2F90(void*);   // 0x0000000142DE2F90
void sub_0000000142DE2FC0(void*);   // 0x0000000142DE2FC0

// 0x0000000142DE3870
void sub_0000000142DE3870(Object_142DE3870* pArg1)
{
    sub_0000000142DE2F90(&pArg1->n218);
    sub_0000000142DE2EB0(&pArg1->n200);
    sub_0000000142DE2EE0((Object_142DE2EE0*)(&pArg1->n190));
    sub_0000000142DE2FC0(&pArg1->n10);
    sub_0000000142DDE3A0(&pArg1->n00);
}
