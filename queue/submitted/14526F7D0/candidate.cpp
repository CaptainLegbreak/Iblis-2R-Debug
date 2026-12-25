// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14526F7D0;
struct Object_14526F7D0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x37];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
};

void sub_000000014517B520(void*);   // 0x000000014517B520
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void sub_000000014526F850(void*);   // 0x000000014526F850
void sub_000000014526F870(void*);   // 0x000000014526F870

// 0x000000014526F7D0
void sub_000000014526F7D0(Object_14526F7D0* pArg1)
{
    sub_000000014517B5E0(&pArg1->n60);
    sub_000000014517B520(&pArg1->n50);
    sub_000000014526F850(&pArg1->n18);
    sub_000000014526F870(pArg1);
}
