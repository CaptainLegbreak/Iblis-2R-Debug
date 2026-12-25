// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E7F4E0;
struct Object_142E7F4E0_1;
struct Object_142E7F4E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
};
struct Object_142E7F4E0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x0000000142E7F4E0
void* sub_0000000142E7F4E0(Object_142E7F4E0_1* pArg1, Object_142E7F4E0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    pArg1->n29 = pArg2->n29;
    return pArg1;
}
