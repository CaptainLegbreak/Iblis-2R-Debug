// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F67210;
struct Object_140F67210_1;
struct Object_140F67210_1
{
    char _unk0x00[0x50];
};
struct Object_140F67210
{
    Object_140F67210_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140339570(void*, void*);   // 0x0000000140339570
void sub_000000014033D4B0(void*);   // 0x000000014033D4B0
void sub_0000000140F63060(void*, void*, void*, unsigned char);   // 0x0000000140F63060

// 0x0000000140F67210
void* sub_0000000140F67210(void* pArg1, Object_140F67210* pArg2)
{
    sub_0000000140339570(pArg1, pArg2);
    sub_000000014033D4B0(pArg1);
    unsigned char nLocal1;
    sub_0000000140F63060(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
