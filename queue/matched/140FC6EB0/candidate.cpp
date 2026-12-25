// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC6EB0;
struct Object_140FC6EB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x10017];
    unsigned char n10020;                   // 0x10020
    char _unk0x10021[0x10017];
    int n20038;                             // 0x20038
    char _unk0x2003C[0x4];
    unsigned char n20040;                   // 0x20040
    char _unk0x20041[0x1F];
    unsigned char n20060;                   // 0x20060
    char _unk0x20061[0x20337];
    int n40398;                             // 0x40398
    char _unk0x4039C[0x4];
    unsigned char n403A0;                   // 0x403A0
    char _unk0x403A1[0x1F];
    unsigned char n403C0;                   // 0x403C0
    char _unk0x403C1[0x1F];
    unsigned char n403E0;                   // 0x403E0
};

extern char g_0000000145D9FE20[];   // 0x0000000145D9FE20
void sub_0000000140FC4490(void*, void*);   // 0x0000000140FC4490
void* sub_0000000140FE7970(void*);   // 0x0000000140FE7970
void* sub_0000000140FE8240(void*);   // 0x0000000140FE8240
void* sub_0000000140FE8290(void*);   // 0x0000000140FE8290
void* sub_0000000140FE8330(void*);   // 0x0000000140FE8330
void* sub_0000000140FE8790(void*);   // 0x0000000140FE8790

// 0x0000000140FC6EB0
void* sub_0000000140FC6EB0(Object_140FC6EB0* pArg1)
{
    sub_0000000140FE8790(pArg1);
    pArg1->p00 = g_0000000145D9FE20;
    sub_0000000140FE7970(&pArg1->n08);
    sub_0000000140FE7970(&pArg1->n10020);
    pArg1->n20038 = 0;
    sub_0000000140FE8330(&pArg1->n20040);
    void* pLocal1 = &pArg1->n20060;
    sub_0000000140FC4490(pLocal1, pArg1);
    pArg1->n40398 = 0;
    sub_0000000140FE8290(&pArg1->n403A0);
    sub_0000000140FE8240(&pArg1->n403C0);
    pArg1->n403E0 = 0;
    return pArg1;
}
