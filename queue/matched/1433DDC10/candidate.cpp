// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DDC10;
struct Object_1433DDC10
{
    char _unk0x00[0x8];
    short n08;                          // 0x08
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0xD];
    void* p18;                          // 0x18
};


// 0x00000001433DDC10
void* sub_00000001433DDC10(Object_1433DDC10* pArg1)
{
    return pArg1->n08 & 2 ? &pArg1->n0A : pArg1->p18;
}
