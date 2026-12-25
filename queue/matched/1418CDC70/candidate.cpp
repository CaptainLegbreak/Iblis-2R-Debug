// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418CDC70;
struct Object_1418CDC70
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    int n40;                                // 0x40
    int n44;                                // 0x44
    unsigned char an48[1];                  // 0x48
};

void* sub_00000001418CD7D0(void*);   // 0x00000001418CD7D0
void* sub_00000001418CDF80(void*, void*);   // 0x00000001418CDF80
void* sub_00000001418CE060(void*, void*);   // 0x00000001418CE060

// 0x00000001418CDC70
void* sub_00000001418CDC70(Object_1418CDC70* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5)
{
    Object_1418CDC70* pLocal1 = pArg1;
    sub_00000001418CDF80(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n18;
    sub_00000001418CE060(pLocal2, sub_00000001418CD7D0(pArg3));
    pArg1->n20 = nArg4;
    pArg1->p28 = pArg5;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->n40 = 0;
    pArg1->n44 = 0;
    pArg1->an48[0] = 0;
    return pArg1;
}
