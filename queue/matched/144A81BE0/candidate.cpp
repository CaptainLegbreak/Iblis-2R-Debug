// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A81BE0;
struct Object_144A81BE0_1;
struct Object_144A81BE0
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_144A81BE0_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

void sub_0000000144A81DC0(void*, void*);   // 0x0000000144A81DC0

// 0x0000000144A81BE0
void* sub_0000000144A81BE0(Object_144A81BE0* pArg1, Object_144A81BE0_1* pArg2)
{
    sub_0000000144A81DC0(pArg1, pArg2);
    pArg1->p40 = pArg2->p40;
    return pArg1;
}
