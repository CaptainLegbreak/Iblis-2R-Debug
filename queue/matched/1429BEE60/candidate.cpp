// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429BEE60;
struct Object_1429BEE60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
};

void sub_00000001429BF370(void*);   // 0x00000001429BF370
void sub_00000001429C0D70(void*);   // 0x00000001429C0D70

// 0x00000001429BEE60
void* sub_00000001429BEE60(Object_1429BEE60* pArg1)
{
    sub_00000001429BF370(&pArg1->n00);
    sub_00000001429C0D70(&pArg1->n10);
    pArg1->n20 = 0;
    return pArg1;
}
