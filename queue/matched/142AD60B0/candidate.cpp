// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AD60B0;
struct Object_142AD60B0_1;
struct Object_142AD60B0_1
{
    char _unk0x00[0x1D8];
};
struct Object_142AD60B0
{
    Object_142AD60B0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000142ACC080(void*, void*, void*, unsigned char);   // 0x0000000142ACC080
void* sub_0000000142AD4DF0(void*, void*);   // 0x0000000142AD4DF0
void sub_0000000142AE0E90(void*);   // 0x0000000142AE0E90

// 0x0000000142AD60B0
void* sub_0000000142AD60B0(void* pArg1, Object_142AD60B0* pArg2)
{
    sub_0000000142AD4DF0(pArg1, pArg2);
    sub_0000000142AE0E90(pArg1);
    unsigned char nLocal1;
    sub_0000000142ACC080(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
