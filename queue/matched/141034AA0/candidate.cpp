// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141034AA0;
struct Object_141034AA0_1;
struct Object_141034AA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                  // 0x58
};
struct Object_141034AA0_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

void sub_00000001410347C0(void*, void*);   // 0x00000001410347C0
void sub_0000000141034D20(void*, void*);   // 0x0000000141034D20

// 0x0000000141034AA0
void* sub_0000000141034AA0(Object_141034AA0_1* pArg1, Object_141034AA0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001410347C0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n58;
    sub_0000000141034D20(pLocal2, &pArg2->n58);
    return pArg1;
}
