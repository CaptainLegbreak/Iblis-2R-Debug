// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418CD930;
struct Object_1418CD930
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    long long n18;                          // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};

void* sub_00000001418CD7C0(void*);   // 0x00000001418CD7C0
void* sub_00000001418CDA70(void*, void*);   // 0x00000001418CDA70
void* sub_00000001418CDF80(void*, void*);   // 0x00000001418CDF80
void* sub_00000001418D1FB0(void*);   // 0x00000001418D1FB0
void* sub_00000001418D2EF0(void*);   // 0x00000001418D2EF0

// 0x00000001418CD930
void* sub_00000001418CD930(Object_1418CD930* pArg1, void* pArg2, void* pArg3)
{
    Object_1418CD930* pLocal1 = pArg1;
    sub_00000001418CDF80(pLocal1, pArg2);
    long long nLocal2 = (long long)sub_00000001418D1FB0(&pArg1->n00);
    pArg1->n18 = nLocal2 + (long long)sub_00000001418D2EF0(pArg1);
    void* pLocal3 = &pArg1->n20;
    sub_00000001418CDA70(pLocal3, sub_00000001418CD7C0(pArg3));
    pArg1->n40 = 2;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    return pArg1;
}
