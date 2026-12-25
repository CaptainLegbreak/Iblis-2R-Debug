// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AD62D0;
struct Object_142AD62D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000142AD5FC0(void*);   // 0x0000000142AD5FC0

// 0x0000000142AD62D0
void* sub_0000000142AD62D0(Object_142AD62D0* pArg1)
{
    sub_0000000142AD5FC0(&pArg1->n00);
    void* pLocal1 = &pArg1->n18;
    int nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)"0.6f", (unsigned long long)sub_0000000140335370(&nLocal2));
    return pArg1;
}
