// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14183FEE0;
struct Object_14183FEE0_1;
struct Object_141882390;
struct Object_1418EB7F0;
struct Object_14183FEE0_1
{
    char _unk0x00[0x640];
    unsigned char n640;                     // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                     // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                     // 0x670
};
struct Object_14183FEE0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
};

void* sub_00000001418488E0(void*, int);   // 0x00000001418488E0
void* sub_0000000141848AB0(void*, int);   // 0x0000000141848AB0
void* sub_0000000141848B20(void*, int);   // 0x0000000141848B20
float sub_0000000141882390(Object_141882390*);   // 0x0000000141882390
float sub_0000000141885A70(void*);   // 0x0000000141885A70
float sub_00000001418EB7F0(Object_1418EB7F0*);   // 0x00000001418EB7F0

// 0x000000014183FEE0
float sub_000000014183FEE0(Object_14183FEE0* pArg1, Object_14183FEE0_1* pArg2)
{
    Object_1418EB7F0* pLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    Object_141882390* pLocal5;
    void* pLocal6;
    switch (Byte(pArg1->n20))
    {
    case Byte(0):
        pLocal6 = &pArg2->n640;
        pLocal5 = (Object_141882390*)sub_0000000141848B20(pLocal6, pArg1->n24);
        return sub_0000000141882390(pLocal5);
    case Byte(1):
        pLocal4 = &pArg2->n658;
        pLocal3 = sub_00000001418488E0(pLocal4, pArg1->n24);
        return sub_0000000141885A70(pLocal3);
    case Byte(2):
        pLocal2 = &pArg2->n670;
        pLocal1 = (Object_1418EB7F0*)sub_0000000141848AB0(pLocal2, pArg1->n24);
        return sub_00000001418EB7F0(pLocal1);
    }
    return 0.0f;
}
