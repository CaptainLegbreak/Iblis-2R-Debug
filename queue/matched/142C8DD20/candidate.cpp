// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C8DD20;
struct Object_142C8DD20_1;
struct Object_142C8DD20_1
{
    char _unk0x00[0x18];
};
struct Object_142C8DD20
{
    Object_142C8DD20_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000142BFAC90(void*, void*, void*, unsigned char);   // 0x0000000142BFAC90
void* sub_0000000142C81230(void*, void*);   // 0x0000000142C81230
void sub_0000000142CDA5C0(void*);   // 0x0000000142CDA5C0

// 0x0000000142C8DD20
void* sub_0000000142C8DD20(void* pArg1, Object_142C8DD20* pArg2)
{
    sub_0000000142C81230(pArg1, pArg2);
    sub_0000000142CDA5C0(pArg1);
    unsigned char nLocal1;
    sub_0000000142BFAC90(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
