// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B1CAF0;
struct Object_144B1CAF0_1;
struct Object_144B1CAF0_2;
struct Object_144B1CAF0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B1CAF0_1
{
    void* _unk0x00[3];
};
struct Object_144B1CAF0
{
    void* _unk0x00[3];
};

extern void* g_000000014B897090;   // 0x000000014B897090
void* sub_0000000144B1D4A0(void*, void*);   // 0x0000000144B1D4A0
void* sub_0000000144B1D530(void*);   // 0x0000000144B1D530
bool sub_0000000144B1D720(void*, void*);   // 0x0000000144B1D720
void* sub_0000000144B1D930(void*);   // 0x0000000144B1D930
void* sub_0000000144B1E200(void*, void*);   // 0x0000000144B1E200
void* sub_0000000144B1E480(void*, void*, void*);   // 0x0000000144B1E480

// 0x0000000144B1CAF0
void* sub_0000000144B1CAF0(void* pArg1, void* pArg2)
{
    if (!g_000000014B897090)
    {
        sub_0000000144B1D530(pArg1);
        return pArg1;
    }
    Object_144B1CAF0 tLocal1;
    sub_0000000144B1E480(g_000000014B897090, &tLocal1, &pArg2);
    Object_144B1CAF0_1 tLocal2;
    if (sub_0000000144B1D720(&tLocal1, sub_0000000144B1E200(g_000000014B897090, &tLocal2)))
    {
        sub_0000000144B1D4A0(pArg1, &((Object_144B1CAF0_2*)sub_0000000144B1D930(&tLocal1))->n08);
        return pArg1;
    }
    else
    {
        sub_0000000144B1D530(pArg1);
        return pArg1;
    }
}
