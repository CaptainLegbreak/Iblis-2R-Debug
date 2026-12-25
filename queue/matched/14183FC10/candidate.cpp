// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14183FC10;
struct Object_14183FC10_1;
struct Object_14184C540;
struct Object_141882360;
struct Object_1418EB7D0;
struct Object_14183FC10_1
{
    char _unk0x00[0x640];
    unsigned char n640;                     // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                     // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                     // 0x670
    char _unk0x671[0x17];
    unsigned char n688;                     // 0x688
};
struct Object_14183FC10
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
};

void* sub_00000001418488E0(void*, int);   // 0x00000001418488E0
void* sub_0000000141848AB0(void*, int);   // 0x0000000141848AB0
void* sub_0000000141848B20(void*, int);   // 0x0000000141848B20
void* sub_0000000141848B90(void*, int);   // 0x0000000141848B90
float sub_000000014184C540(Object_14184C540*);   // 0x000000014184C540
float sub_0000000141882360(Object_141882360*);   // 0x0000000141882360
float sub_00000001418859B0(void*);   // 0x00000001418859B0
float sub_00000001418EB7D0(Object_1418EB7D0*);   // 0x00000001418EB7D0

// 0x000000014183FC10
float sub_000000014183FC10(Object_14183FC10* pArg1, Object_14183FC10_1* pArg2)
{
    Object_14184C540* pLocal1;
    void* pLocal2;
    Object_1418EB7D0* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    Object_141882360* pLocal7;
    void* pLocal8;
    switch (Byte(pArg1->n20))
    {
    case Byte(0):
        pLocal8 = &pArg2->n640;
        pLocal7 = (Object_141882360*)sub_0000000141848B20(pLocal8, pArg1->n24);
        return sub_0000000141882360(pLocal7);
    case Byte(1):
        pLocal6 = &pArg2->n658;
        pLocal5 = sub_00000001418488E0(pLocal6, pArg1->n24);
        return sub_00000001418859B0(pLocal5);
    case Byte(2):
        pLocal4 = &pArg2->n670;
        pLocal3 = (Object_1418EB7D0*)sub_0000000141848AB0(pLocal4, pArg1->n24);
        return sub_00000001418EB7D0(pLocal3);
    case Byte(3):
        pLocal2 = &pArg2->n688;
        pLocal1 = (Object_14184C540*)sub_0000000141848B90(pLocal2, pArg1->n24);
        return sub_000000014184C540(pLocal1);
    }
    return 0.0f;
}
