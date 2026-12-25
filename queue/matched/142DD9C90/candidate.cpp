// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DD9C90;
struct Object_142DD9C90
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3];
    int n4C;                            // 0x4C
};

void sub_0000000142308E20(void*);   // 0x0000000142308E20

// 0x0000000142DD9C90
void* sub_0000000142DD9C90(Object_142DD9C90* pArg1)
{
    sub_0000000142308E20(&pArg1->n08);
    pArg1->n48 = 1;
    pArg1->n4C = 5;
    return pArg1;
}
