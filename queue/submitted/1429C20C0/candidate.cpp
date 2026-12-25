// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C20C0;
struct Object_1429C20C0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
};

void sub_000000014298B380(void*);   // 0x000000014298B380
void sub_00000001429C16E0(void*);   // 0x00000001429C16E0

// 0x00000001429C20C0
void sub_00000001429C20C0(Object_1429C20C0* pArg1)
{
    sub_00000001429C16E0(&pArg1->n30);
    sub_00000001429C16E0(&pArg1->n20);
    sub_000000014298B380(&pArg1->n10);
}
