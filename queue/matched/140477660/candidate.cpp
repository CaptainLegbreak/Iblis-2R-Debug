// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140477660;
struct Object_140477660
{
    void* _unk0x00[3];
};

void sub_000000014041C5A0(void*);   // 0x000000014041C5A0
void* sub_0000000140473CC0(void*);   // 0x0000000140473CC0
void* sub_0000000140476370(void*, void*);   // 0x0000000140476370
void sub_00000001404813A0(void*, void*);   // 0x00000001404813A0

// 0x0000000140477660
void* sub_0000000140477660(void* pArg1, void* pArg2)
{
    Object_140477660 tLocal1;
    void* pLocal2 = sub_0000000140476370(&tLocal1, sub_0000000140473CC0(pArg2));
    sub_00000001404813A0(pLocal2, pArg1);
    sub_000000014041C5A0(&tLocal1);
    return pArg1;
}
