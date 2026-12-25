// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EB4D30;
struct Object_142EB4D30
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1AF];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x7];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                 // 0x1D0
};

void sub_00000001406E4A20(void*);   // 0x00000001406E4A20
void sub_00000001412C7770(void*);   // 0x00000001412C7770
void sub_0000000142EB4E50(void*);   // 0x0000000142EB4E50
void sub_0000000142EB8150(void*);   // 0x0000000142EB8150

// 0x0000000142EB4D30
void sub_0000000142EB4D30(Object_142EB4D30* pArg1)
{
    sub_0000000142EB4E50(pArg1);
    sub_00000001406E4A20(&pArg1->n1D0);
    sub_00000001412C7770(&pArg1->n1C8);
    sub_00000001412C7770(&pArg1->n1C0);
    sub_0000000142EB8150(&pArg1->n10);
}
