// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D380B0;
struct Object_142D380B0_1;
struct Object_142D380B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
};
struct Object_142D380B0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void* sub_0000000142D35B50(void*, void*);   // 0x0000000142D35B50

// 0x0000000142D380B0
void* sub_0000000142D380B0(Object_142D380B0_1* pArg1, Object_142D380B0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000142D35B50(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n30;
    sub_0000000142D35B50(pLocal2, &pArg2->n30);
    return pArg1;
}
