// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14311AF00;
struct Object_14311AF00_1;
struct Object_14311AF00_2;
struct Object_14311AF00_3;
struct Object_14311AF00_4;
struct Object_14311AF00_5;
struct Object_14311AF00_5
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_14311AF00_4
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_14311AF00_3
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_14311AF00_2
{
    char _unk0x00[0x10];
    Object_14311AF00_3* p10;                // 0x10
    Object_14311AF00_4* p18;                // 0x18
    Object_14311AF00_5* p20;                // 0x20
};
struct Object_14311AF00_1
{
    int _unk0x00;
};
struct Object_14311AF00
{
    int n00;                                // 0x00
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
};

void* sub_0000000142C99D60(void*);   // 0x0000000142C99D60

// 0x000000014311AF00
void* sub_000000014311AF00(Object_14311AF00_2* pArg1, Object_14311AF00* pArg2)
{
    Object_14311AF00 tLocal1;
    sub_0000000142C99D60(&tLocal1);
    tLocal1.n00 = 2;
    Object_14311AF00_1 tLocal2;
    tLocal1.an04[0] = pArg1->p10->n1E4;
    tLocal1.an04[1] = pArg1->p18->n1E4;
    tLocal1.n0C = pArg1->p20->n1E4;
    *pArg2 = tLocal1;
    return pArg2;
}
