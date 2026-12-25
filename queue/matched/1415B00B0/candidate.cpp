// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B00B0;
struct Object_1415B3A80;
struct sub_000000014040D6D0_Value;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    float f48;                              // 0x48
    float f4C;                              // 0x4C
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    unsigned char n52;                      // 0x52
    char _unk0x53[0x5];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
};

extern char g_0000000145FA1010[];   // 0x0000000145FA1010
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
sub_000000014040D6D0_Value* sub_000000014040D6D0(sub_000000014040D6D0_Value*);   // 0x000000014040D6D0
void* sub_00000001415B3A20(void*);   // 0x00000001415B3A20
void* sub_00000001415B3A80(Object_1415B3A80*);   // 0x00000001415B3A80

// 0x00000001415B00B0
void* Base_14064A530(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = g_0000000145FA1010;
    void* pLocal1 = &pArg1->n08;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->p30 = pArg3;
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->n38));
    pArg1->f48 = 0.0f;
    pArg1->f4C = 0.0f;
    pArg1->n50 = 1;
    pArg1->n51 = 1;
    pArg1->n52 = 0;
    sub_00000001415B3A20(&pArg1->n58);
    sub_00000001415B3A80((Object_1415B3A80*)(&pArg1->n70));
    return pArg1;
}
