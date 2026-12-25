// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408AEA30;
struct Object_1408AEA30_1;
struct Object_1408AEA30_2;
struct Unk_14010F420_UI;
struct sub_00000001408AD040_Property;
struct Object_1408AEA30_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1408AEA30_1
{
    void* _unk0x00[3];
};
struct Object_1408AEA30
{
    void* _unk0x00[3];
};

bool sub_000000014040E4E0(void*, void*);   // 0x000000014040E4E0
void* sub_000000014040E6A0(void*);   // 0x000000014040E6A0
void* sub_000000014040E6D0(void*);   // 0x000000014040E6D0
void* sub_00000001404106D0(void*, void*);   // 0x00000001404106D0
void* sub_0000000140410880(void*, void*, void*);   // 0x0000000140410880
void* sub_00000001408AEB80(void*);   // 0x00000001408AEB80

// 0x00000001408AEA30
sub_00000001408AD040_Property* sub_00000001408AEA30(Unk_14010F420_UI* pArg1, void* pArg2)
{
    Unk_14010F420_UI* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    Object_1408AEA30 tLocal3;
    sub_0000000140410880(pLocal1, &tLocal3, &pLocal2);
    Unk_14010F420_UI* pLocal4 = pArg1;
    Object_1408AEA30_1 tLocal5;
    return (sub_00000001408AD040_Property*)(sub_000000014040E4E0(&tLocal3, sub_00000001404106D0(pLocal4, &tLocal5)) ? *(void**)sub_00000001408AEB80(sub_000000014040E6D0(&((Object_1408AEA30_2*)sub_000000014040E6A0(&tLocal3))->n08)) : nullptr);
}
