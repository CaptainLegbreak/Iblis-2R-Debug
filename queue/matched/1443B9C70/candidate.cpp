// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B9C70;
struct Object_1443B9C70_1;
struct Object_1443B9C70_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1443B9C70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
};

bool sub_00000001443B9BD0(unsigned char, unsigned char, int, int);   // 0x00000001443B9BD0

// 0x00000001443B9C70
bool sub_00000001443B9C70(Object_1443B9C70* pArg1, Object_1443B9C70_1* pArg2)
{
    return sub_00000001443B9BD0(pArg1->n02, pArg1->n00, pArg2->n08, pArg2->n0C);
}
