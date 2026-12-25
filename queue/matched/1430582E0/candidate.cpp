// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430582E0;
struct Object_1430582E0_1;
struct Object_1430582E0_1
{
    char _unk0x00[0x20];
};
struct Object_1430582E0
{
    Object_1430582E0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000143051A60(void*, void*, void*, unsigned char);   // 0x0000000143051A60
void sub_0000000143064710(void*);   // 0x0000000143064710

// 0x00000001430582E0
void* sub_00000001430582E0(void* pArg1, Object_1430582E0* pArg2)
{
    sub_0000000143064710(pArg1);
    unsigned char nLocal1;
    sub_0000000143051A60(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
