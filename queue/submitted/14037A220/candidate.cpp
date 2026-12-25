// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14037A220;
struct Object_14037A220
{
    char _unk0x00[0x28];
};

void* sub_0000000140379720(void*, unsigned char);   // 0x0000000140379720
void* sub_0000000140381810(void*);   // 0x0000000140381810
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void sub_000000014039A310(void*, void*);   // 0x000000014039A310

// 0x000000014037A220
void* sub_000000014037A220(void* pArg1, void* pArg2)
{
    Object_14037A220 tLocal1;
    void* pLocal2 = sub_0000000140379720(&tLocal1, *(unsigned char*)sub_0000000140381810(pArg2));
    sub_000000014039A310(pLocal2, pArg1);
    sub_0000000140386DF0(&tLocal1);
    return pArg1;
}
