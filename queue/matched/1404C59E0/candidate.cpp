// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404C59E0;
struct Object_1404C59E0_1;
struct Object_1404C59E0_2;
struct Object_1404C59E0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1404C59E0_1
{
    void* _unk0x00[3];
};
struct Object_1404C59E0
{
    void* _unk0x00[3];
};

bool sub_000000014040E4E0(void*, void*);   // 0x000000014040E4E0
void* sub_000000014040E6A0(void*);   // 0x000000014040E6A0
void* sub_000000014040E6D0(void*);   // 0x000000014040E6D0
void* sub_00000001404106D0(void*, void*);   // 0x00000001404106D0
void* sub_0000000140410880(void*, void*, void*);   // 0x0000000140410880
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80

// 0x00000001404C59E0
int sub_00000001404C59E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    Object_1404C59E0 tLocal3;
    sub_0000000140410880(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_1404C59E0_1 tLocal5;
    return sub_000000014040E4E0(&tLocal3, sub_00000001404106D0(pLocal4, &tLocal5)) ? *(int*)sub_00000001404C5B80(sub_000000014040E6D0(&((Object_1404C59E0_2*)sub_000000014040E6A0(&tLocal3))->n08)) : 0;
}
