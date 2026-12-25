// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055C500;
struct Object_14055C500_1;
struct Object_14055C500_2;
struct Object_14055C500_2
{
    char _unk0x00[0x8];
};
struct Object_14055C500_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    Object_14055C500_2 t28;                 // 0x28
    unsigned char n30;                      // 0x30
};
struct Object_14055C500
{
    char _unk0x00[0x28];
    Object_14055C500_2 t28;                 // 0x28
    unsigned char n30;                      // 0x30
};

void* sub_000000014055CD60(void*, void*);   // 0x000000014055CD60
void* sub_000000014055D120(void*, void*);   // 0x000000014055D120

// 0x000000014055C500
void* sub_000000014055C500(Object_14055C500* pArg1, Object_14055C500_1* pArg2)
{
    Object_14055C500* pLocal1 = pArg1;
    sub_000000014055CD60(pLocal1, &pArg2->n00);
    pArg1->t28 = pArg2->t28;
    void* pLocal2 = &pArg1->n30;
    sub_000000014055D120(pLocal2, &pArg2->n30);
    return pArg1;
}
