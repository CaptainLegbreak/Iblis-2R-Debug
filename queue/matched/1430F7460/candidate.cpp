// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430F7460;
struct Object_1430F7460_1;
struct Object_1430F7460_2;
struct Object_1430F7460_3;
struct Object_1430F7460_4;
struct Object_1430F7460_5;
struct Object_1430F7460_5
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_1430F7460_4
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_1430F7460_3
{
    int _unk0x00;
};
struct Object_1430F7460_2
{
    int n00;                                // 0x00
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
};
struct Object_1430F7460_1
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_1430F7460
{
    char _unk0x00[0x10];
    Object_1430F7460_4* p10;                // 0x10
    Object_1430F7460_1* p18;                // 0x18
    Object_1430F7460_5* p20;                // 0x20
};

void* sub_0000000142C99D60(void*);   // 0x0000000142C99D60

// 0x00000001430F7460
void* sub_00000001430F7460(Object_1430F7460* pArg1, Object_1430F7460_2* pArg2)
{
    bool bLocal1 = pArg1->p18 != nullptr;
    Object_1430F7460_2 tLocal2;
    sub_0000000142C99D60(&tLocal2);
    tLocal2.n00 = bLocal1 ? 2 : 1;
    Object_1430F7460_3 tLocal3;
    tLocal2.an04[0] = pArg1->p10->n1E4;
    tLocal2.n0C = pArg1->p20->n1E4;
    if (bLocal1)
        tLocal2.an04[1] = pArg1->p18->n1E4;
    *pArg2 = tLocal2;
    return pArg2;
}
