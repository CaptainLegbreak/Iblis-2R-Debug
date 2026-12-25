// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B3D500;
struct Object_142B3D500_1;
struct Object_142B3D500
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};
struct Object_142B3D500_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};

void* sub_0000000142B3CD50(void*, void*);   // 0x0000000142B3CD50
void sub_0000000142B3CE60(void*, void*);   // 0x0000000142B3CE60

// 0x0000000142B3D500
void* sub_0000000142B3D500(Object_142B3D500* pArg1, Object_142B3D500_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000142B3CD50(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n20;
    sub_0000000142B3CE60(pLocal2, &pArg2->n20);
    return pArg1;
}
