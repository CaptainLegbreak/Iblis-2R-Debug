// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141732A00;
struct Object_141732A00_1;
struct Object_141732A00_1
{
    void* _unk0x00[3];
};
struct Object_141732A00
{
    char _unk0x00[0xE0];
};

void* sub_00000001412657C0(void*);   // 0x00000001412657C0
void sub_000000014172B280(void*, void*);   // 0x000000014172B280
void* sub_00000001417314E0(void*);   // 0x00000001417314E0
void* sub_0000000141779110(void*, void*, void*);   // 0x0000000141779110
void sub_000000014177F940(void*);   // 0x000000014177F940
void* sub_000000014178BEC0(void*);   // 0x000000014178BEC0

// 0x0000000141732A00
void* sub_0000000141732A00(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_141732A00* pLocal1 = (Object_141732A00*)sub_00000001417314E0(&pArg1);
    Object_141732A00* pLocal2 = (Object_141732A00*)sub_00000001417314E0(&pArg2);
    Object_141732A00_1 tLocal3;
    sub_0000000141779110(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_000000014172B280(&tLocal3, sub_00000001412657C0(pLocal1));
    }
    void* pLocal4 = sub_000000014178BEC0(&tLocal3);
    sub_000000014177F940(&tLocal3);
    return pLocal4;
}
