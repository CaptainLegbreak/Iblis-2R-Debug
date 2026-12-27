// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DBA260;
struct Object_140DBA260_1;
struct Object_140DBA260_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_140DBA260
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    unsigned int n10;                       // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};

bool sub_0000000140DB8C70(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140DB8C70
bool sub_0000000140DB9B00(void*, void*, void*);   // 0x0000000140DB9B00
bool sub_0000000140DB9B70(void*, void*);   // 0x0000000140DB9B70

// 0x0000000140DBA260
int sub_0000000140DBA260(void* pArg1, void* pArg2, void* pArg3, Object_140DBA260* pArg4, void* pArg5, void* pArg6, Object_140DBA260_1* pArg7)
{
    bool bLocal1 = pArg4->n00 > 0 && pArg4->n00 == pArg7->n00 && pArg4->n10 > 0 && pArg4->n10 == pArg4->n04 && pArg4->n10 == pArg7->n10 && pArg7->n04 == pArg4->n04;
    if (!bLocal1)
        return 0;
    if (!sub_0000000140DB9B70(pArg4, pArg7))
        return 1;
    if (!sub_0000000140DB9B00(pArg1, &pArg4->n18, &pArg7->n18))
        return 1;
    if (!sub_0000000140DB8C70(pArg1, pArg3, pArg2, pArg4, pArg6, pArg5, pArg7))
        return 1;
    return 2;
}
