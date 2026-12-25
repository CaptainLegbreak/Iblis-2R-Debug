// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DE2DF0;
struct Object_142DE2DF0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
};

void sub_0000000142DE2350(void*);   // 0x0000000142DE2350
void sub_0000000142DE2360(void*);   // 0x0000000142DE2360

// 0x0000000142DE2DF0
void sub_0000000142DE2DF0(Object_142DE2DF0* pArg1)
{
    sub_0000000142DE2360(&pArg1->n68);
    sub_0000000142DE2350(&pArg1->n58);
    sub_0000000142DE2350(&pArg1->n48);
}
