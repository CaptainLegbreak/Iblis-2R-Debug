// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140752980;
struct Object_140752980_1;
struct Object_140752980_2;
struct Object_140752980_3;
struct Object_140752980_4;
struct Object_140752980_4
{
    char _unk0x00[0x1C];
};
struct Object_140752980_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140752980_2
{
    char _unk0x00[0x1C];
};
struct Object_140752980_1
{
    void* _unk0x00[3];
};
struct Object_140752980
{
    void* _unk0x00[3];
};

bool sub_000000014040E4E0(void*, void*);   // 0x000000014040E4E0
void* sub_000000014040E6A0(void*);   // 0x000000014040E6A0
void* sub_000000014040E6D0(void*);   // 0x000000014040E6D0
void* sub_00000001404106D0(void*, void*);   // 0x00000001404106D0
void* sub_0000000140410880(void*, void*, void*);   // 0x0000000140410880
void* sub_0000000140752B40(void*);   // 0x0000000140752B40
void* sub_0000000140752E30(void*);   // 0x0000000140752E30

// 0x0000000140752980
void* sub_0000000140752980(void* pArg1, Object_140752980_2* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg3;
    Object_140752980 tLocal3;
    sub_0000000140410880(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_140752980_1 tLocal5;
    Object_140752980_2* pLocal6;
    if (sub_000000014040E4E0(&tLocal3, sub_00000001404106D0(pLocal4, &tLocal5)))
    {
        Object_140752980_2 tLocal7;
        tLocal7 = *(Object_140752980_2*)sub_0000000140752B40(sub_000000014040E6D0(&((Object_140752980_3*)sub_000000014040E6A0(&tLocal3))->n08));
        pLocal6 = &tLocal7;
    }
    else
    {
        Object_140752980_4 tLocal8 = {};
        pLocal6 = (Object_140752980_2*)sub_0000000140752E30(&tLocal8);
    }
    Object_140752980_2* pLocal9 = pLocal6;
    *pArg2 = *pLocal9;
    return pArg2;
}
