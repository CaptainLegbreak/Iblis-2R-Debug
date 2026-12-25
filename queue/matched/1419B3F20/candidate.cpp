// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B3F20;
struct Object_1419B3F20
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    unsigned char n54;                      // 0x54
    char _unk0x55[0x3];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x9F];
    unsigned char nF8;                      // 0xF8
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_00000001419B2000(void*);   // 0x00000001419B2000
void* sub_00000001419B2070(void*);   // 0x00000001419B2070
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419B3820(void*, void*);   // 0x00000001419B3820

// 0x00000001419B3F20
void* sub_00000001419B3F20(Object_1419B3F20* pArg1)
{
    Object_1419B3F20* pLocal1 = pArg1;
    sub_00000001419B3820(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n28;
    int nLocal3;
    sub_00000001403353E0(pLocal2, (void const*)"./", (unsigned long long)sub_0000000140335370(&nLocal3));
    pArg1->n50 = 0x2000;
    pArg1->n54 = 1;
    sub_00000001419B2070(&pArg1->n58);
    sub_00000001419B2000(&pArg1->nF8);
    return pArg1;
}
