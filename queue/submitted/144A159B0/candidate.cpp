// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A159B0;
struct Object_144A159B0_1;
struct Object_144A159B0_2;
struct Object_144A159B0_2
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};
struct Object_144A159B0_1
{
    void* _unk0x00[2];
};
struct Object_144A159B0
{
    void* _unk0x00[2];
};

void* sub_0000000144931680(void*);   // 0x0000000144931680
void* sub_0000000144A18560(void*, void*, void*);   // 0x0000000144A18560
void* sub_0000000144A19980(void*, void*, void*);   // 0x0000000144A19980
void* sub_0000000144A1D7C0(void*);   // 0x0000000144A1D7C0

// 0x0000000144A159B0
void* sub_0000000144A159B0(Object_144A159B0_2* pArg1, void* pArg2, void* pArg3)
{
    Object_144A159B0 tLocal1;
    Object_144A159B0_1 tLocal2;
    tLocal2 = *(Object_144A159B0_1*)sub_0000000144A19980(&tLocal1, pArg2, pArg3);
    Object_144A159B0_1 tLocal3;
    tLocal3 = tLocal2;
    void* pLocal4 = sub_0000000144931680(&pArg1->nF8);
    void* pLocal5 = sub_0000000144A1D7C0(&pArg1->nF8);
    Object_144A159B0_1 tLocal6;
    tLocal6 = tLocal3;
    return sub_0000000144A18560(pLocal5, pLocal4, &tLocal6);
}
