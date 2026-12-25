// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14338D4F0;
struct Object_14338D4F0
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x77];
    unsigned char n150;                 // 0x150
};

void sub_000000014338D930(void*);   // 0x000000014338D930
void sub_000000014338DC50(void*);   // 0x000000014338DC50
void sub_000000014338DC90(void*);   // 0x000000014338DC90
void sub_00000001433A4500(void*);   // 0x00000001433A4500

// 0x000000014338D4F0
void sub_000000014338D4F0(Object_14338D4F0* pArg1)
{
    sub_000000014338DC90(&pArg1->nD8);
    sub_000000014338DC50(&pArg1->n150);
    sub_000000014338D930(pArg1);
    sub_00000001433A4500(pArg1);
}
