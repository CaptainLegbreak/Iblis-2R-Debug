// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142B83700;
struct Object_142B83700_1;
struct Object_142B83700
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x7F];
};
struct Object_142B83700_1
{
    char _unk0x00[0x8F10];
    Object_142B83700 at8F10[1];             // 0x8F10
    char _unk0x90B0[0x344];
    unsigned int n93F4;                     // 0x93F4
};

extern char g_000000014AFC6518[];   // 0x000000014AFC6518
bool sub_0000000142CC4770(void*);   // 0x0000000142CC4770

// 0x0000000142B83700
int sub_0000000142B83700(Object_142B83700_1* pArg1)
{
    Object_142B83700* pLocal1 = &pArg1->at8F10[(unsigned long long)pArg1->n93F4];
    int nLocal2 = 0;
    if (Byte(pLocal1->n120) == Byte(3) || Byte(pLocal1->n120) >= Byte(5))
        nLocal2 = 2;
    else if (Byte(pLocal1->n120) == Byte(4))
        nLocal2 = 1;
    if (sub_0000000142CC4770(g_000000014AFC6518))
        nLocal2 = 3;
    return nLocal2;
}
