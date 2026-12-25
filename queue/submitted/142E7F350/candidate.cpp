// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E7F5C0;
struct Object_142E7F350;
struct Object_142E7F350
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x67];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x7];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x2F];
    void* pF8;                          // 0xF8
};

void sub_0000000142E7F260(void*);   // 0x0000000142E7F260
void* sub_0000000142E7F5C0(Object_142E7F5C0*);   // 0x0000000142E7F5C0
void sub_0000000142E7F600(void*);   // 0x0000000142E7F600
void sub_0000000142E7F690(void*);   // 0x0000000142E7F690
void sub_0000000142E7F6E0(void*);   // 0x0000000142E7F6E0

// 0x0000000142E7F350
void* Entry_1405C7E30(Object_142E7F350* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000142E7F690(&pArg1->n28);
    sub_0000000142E7F6E0(&pArg1->n40);
    sub_0000000142E7F600(&pArg1->n58);
    sub_0000000142E7F5C0((Object_142E7F5C0*)(&pArg1->nC0));
    sub_0000000142E7F260(&pArg1->nC8);
    pArg1->pF8 = 0;
    return pArg1;
}
