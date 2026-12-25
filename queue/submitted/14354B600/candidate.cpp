// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14354B600;
struct Object_14354B600_1;
struct Object_14354B600_1
{
    char _unk0x00[0x10];
};
struct Object_14354B600
{
    char _unk0x00[0x8];
    Object_14354B600_1 at08[1];             // 0x08
    char _unk0x18[0xF0];
    unsigned int n108;                      // 0x108
    unsigned char n10C;                     // 0x10C
};

int sub_0000000142B359B0(void*, int);   // 0x0000000142B359B0
bool sub_000000014354C4F0();   // 0x000000014354C4F0
bool sub_000000014354DEE0(void*);   // 0x000000014354DEE0

// 0x000000014354B600
unsigned char sub_000000014354B600(Object_14354B600* pArg1, unsigned char nArg2)
{
    if (Byte(nArg2) == Byte(3))
        return 1;
    if (sub_000000014354C4F0())
        return 0;
    if (sub_0000000142B359B0(&pArg1->n10C, 5) >= pArg1->n108)
        return 0;
    for (unsigned int nLocal1 = nArg2; nLocal1 < 4; ++nLocal1)
    {
        if (!sub_000000014354DEE0(&pArg1->at08[(unsigned long long)nLocal1]))
            return 0;
    }
    return 1;
}
