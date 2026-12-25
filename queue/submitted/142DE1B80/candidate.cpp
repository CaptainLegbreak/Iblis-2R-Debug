// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF3A20;
struct Object_142DE1B80;
struct Object_142DE1B80
{
    char _unk0x00[0x101];
    unsigned char n101;                 // 0x101
    char _unk0x102[0x2E];
    unsigned char n130;                 // 0x130
};

void sub_0000000142DDE420(void*);   // 0x0000000142DDE420
void sub_0000000142DE22A0(void*);   // 0x0000000142DE22A0
void sub_0000000142DE32C0(void*);   // 0x0000000142DE32C0
void sub_0000000142DF3A20(Object_142DF3A20*);   // 0x0000000142DF3A20

// 0x0000000142DE1B80
void sub_0000000142DE1B80(Object_142DE1B80* pArg1)
{
    sub_0000000142DF3A20((Object_142DF3A20*)pArg1);
    sub_0000000142DDE420(&pArg1->n130);
    sub_0000000142DE22A0(&pArg1->n101);
    sub_0000000142DE32C0(pArg1);
}
