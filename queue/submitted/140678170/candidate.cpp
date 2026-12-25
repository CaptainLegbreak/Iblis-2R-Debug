// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140678170;
struct Object_140678170
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0

// 0x0000000140678170
void* sub_0000000140678170(Object_140678170* pArg1)
{
    Object_140678170* pLocal1 = pArg1;
    int nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)"Normal", (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->n28 = 110;
    return pArg1;
}
