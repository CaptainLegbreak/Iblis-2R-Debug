// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140476B40;
struct Object_140476B40_1;
struct Object_140476B40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_140476B40_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_0000000140476970(void*, void*);   // 0x0000000140476970

// 0x0000000140476B40
void* Element_140473FA0(Object_140476B40_1* pArg1, Object_140476B40* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140476970(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n18;
    sub_0000000140335390(pLocal2, &pArg2->n18);
    return pArg1;
}
