// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14040C970;
struct Object_14040C970_1;
struct Object_14040C970_2;
struct Object_14040C970_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14040C970_1
{
    void* _unk0x00[3];
};
struct Object_14040C970
{
    void* _unk0x00[3];
};

void* sub_000000014040CA40(void*);   // 0x000000014040CA40
bool sub_000000014040E4E0(void*, void*);   // 0x000000014040E4E0
void* sub_000000014040E6A0(void*);   // 0x000000014040E6A0
void* sub_000000014040E6D0(void*);   // 0x000000014040E6D0
void* sub_00000001404106D0(void*, void*);   // 0x00000001404106D0
void* sub_0000000140410880(void*, void*, void*);   // 0x0000000140410880

// 0x000000014040C970
bool sub_000000014040C970(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    Object_14040C970 tLocal3;
    sub_0000000140410880(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_14040C970_1 tLocal5;
    return sub_000000014040E4E0(&tLocal3, sub_00000001404106D0(pLocal4, &tLocal5)) ? *(bool*)sub_000000014040CA40(sub_000000014040E6D0(&((Object_14040C970_2*)sub_000000014040E6A0(&tLocal3))->n08)) : false;
}
