// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A158D0;
struct Object_144A158D0_1;
struct Object_144A158D0_1
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};
struct Object_144A158D0
{
    void* _unk0x00[2];
};

void* sub_000000014492F340(void*);   // 0x000000014492F340
void* sub_0000000144931660(void*);   // 0x0000000144931660
void* sub_0000000144A18480(void*, void*, void*);   // 0x0000000144A18480
void* sub_0000000144A19A50(void*, void*);   // 0x0000000144A19A50

// 0x0000000144A158D0
void* sub_0000000144A158D0(Object_144A158D0_1* pArg1, void* pArg2)
{
    Object_144A158D0 tLocal1;
    void* pLocal2 = *(void**)sub_0000000144A19A50(&tLocal1, &pArg2);
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_0000000144931660(&pArg1->nE0);
    void* pLocal5 = sub_000000014492F340(&pArg1->nE0);
    return sub_0000000144A18480(pLocal5, pLocal4, pLocal3);
}
