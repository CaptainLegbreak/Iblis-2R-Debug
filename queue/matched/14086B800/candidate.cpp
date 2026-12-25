// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14086B800;
struct Object_14086B800_1;
struct Object_14086B800_1
{
    char _unk0x00[0x15C];
};
struct Object_14086B800
{
    Object_14086B800_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_000000014086A5A0(void*, void*, void*, unsigned char);   // 0x000000014086A5A0
void* sub_000000014086B110(void*, void*);   // 0x000000014086B110
void sub_000000014086CCF0(void*);   // 0x000000014086CCF0

// 0x000000014086B800
void* sub_000000014086B800(void* pArg1, Object_14086B800* pArg2)
{
    sub_000000014086B110(pArg1, pArg2);
    sub_000000014086CCF0(pArg1);
    unsigned char nLocal1;
    sub_000000014086A5A0(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
