// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141061AC0;
struct Object_142D378E0;
struct Object_142D378E0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x97];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x607];
    unsigned char n708;                     // 0x708
    char _unk0x709[0x7];
    unsigned char n710;                     // 0x710
    char _unk0x711[0x7];
    unsigned char n718;                     // 0x718
    char _unk0x719[0x7];
    unsigned char n720;                     // 0x720
    char _unk0x721[0x7];
    unsigned char n728;                     // 0x728
    char _unk0x729[0x7];
    void* p730;                             // 0x730
    unsigned char n738;                     // 0x738
    char _unk0x739[0x7];
    unsigned char n740;                     // 0x740
    char _unk0x741[0x3A2F];
    void* p4170;                            // 0x4170
    unsigned char n4178;                    // 0x4178
    char _unk0x4179[0xD7];
    unsigned char n4250;                    // 0x4250
    char _unk0x4251[0x3D7];
    unsigned char n4628;                    // 0x4628
    char _unk0x4629[0x57];
    unsigned char n4680;                    // 0x4680
    char _unk0x4681[0x7];
    int n4688;                              // 0x4688
};

void* sub_0000000140339760(void*);   // 0x0000000140339760
void* sub_0000000141061AC0(Object_141061AC0*);   // 0x0000000141061AC0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142D36390(void*);   // 0x0000000142D36390
void* sub_0000000142D36530(void*);   // 0x0000000142D36530
void* sub_0000000142D36590(void*);   // 0x0000000142D36590
void* sub_0000000142D365C0(void*);   // 0x0000000142D365C0
void* sub_0000000142D36790(void*);   // 0x0000000142D36790
void* sub_0000000142D39950(void*);   // 0x0000000142D39950

// 0x0000000142D378E0
void* sub_0000000142D378E0(Object_142D378E0* pArg1, int nArg2)
{
    pArg1->n00 = nArg2;
    sub_0000000140339760(&pArg1->n08);
    sub_0000000141061AC0((Object_141061AC0*)(&pArg1->nA0));
    sub_0000000142D365C0(&pArg1->n100);
    void* pLocal1 = &pArg1->n708;
    sub_0000000142C86FC0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n710;
    sub_0000000142C86FC0(pLocal2, nullptr);
    void* pLocal3 = &pArg1->n718;
    sub_0000000142C86FC0(pLocal3, nullptr);
    void* pLocal4 = &pArg1->n720;
    sub_0000000142C86FC0(pLocal4, nullptr);
    void* pLocal5 = &pArg1->n728;
    sub_0000000142C86FC0(pLocal5, nullptr);
    pArg1->p730 = nullptr;
    void* pLocal6 = &pArg1->n738;
    sub_0000000142C86FC0(pLocal6, nullptr);
    sub_0000000142D36590(&pArg1->n740);
    pArg1->p4170 = nullptr;
    sub_0000000142D36390(&pArg1->n4178);
    sub_0000000142D36530(&pArg1->n4250);
    sub_0000000142D39950(&pArg1->n4628);
    sub_0000000142D36790(&pArg1->n4680);
    pArg1->n4688 = 0;
    return pArg1;
}
