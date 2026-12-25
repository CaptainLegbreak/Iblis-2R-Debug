// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141109A50;
struct Object_141109A50_1;
struct Object_141109A50_2;
struct Object_141109A50_2
{
    char _unk0x00[0x10];
};
struct Object_141109A50_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    Object_141109A50_2 t20;                 // 0x20
    float f30;                              // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xC7];
    unsigned char n100;                     // 0x100
};
struct Object_141109A50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    Object_141109A50_2 t20;                 // 0x20
    float f30;                              // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xC7];
    unsigned char n100;                     // 0x100
};

void* sub_0000000141104B10(void*, void*);   // 0x0000000141104B10
void* sub_0000000141105400(void*, void*);   // 0x0000000141105400
void* sub_00000001411097C0(void*, void*);   // 0x00000001411097C0

// 0x0000000141109A50
void* sub_0000000141109A50(Object_141109A50* pArg1, Object_141109A50_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_00000001411097C0(pLocal1, &pArg2->n08);
    pArg1->t20 = pArg2->t20;
    pArg1->f30 = pArg2->f30;
    pArg1->n34 = pArg2->n34;
    void* pLocal2 = &pArg1->n38;
    sub_0000000141105400(pLocal2, &pArg2->n38);
    void* pLocal3 = &pArg1->n100;
    sub_0000000141104B10(pLocal3, &pArg2->n100);
    return pArg1;
}
