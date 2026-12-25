// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F68AC0;
struct Object_142F68AC0_1;
struct Object_142F68AC0_1
{
    void* _unk0x00[2];
};
struct Object_142F68AC0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x25F];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0xDF];
    unsigned char n380;                     // 0x380
    char _unk0x381[0x217];
    unsigned char n598;                     // 0x598
};

void* sub_0000000142F6AAC0(void*, void*);   // 0x0000000142F6AAC0
void* sub_0000000142F6AF20(void**, void**, void**, void*, void*);   // 0x0000000142F6AF20
void sub_0000000142F6B040(void*, void*, void*, void*, void*);   // 0x0000000142F6B040
void* sub_0000000142F6B300(void*, void*);   // 0x0000000142F6B300
void* sub_0000000142F6B330(void*, void*);   // 0x0000000142F6B330
void* sub_0000000142F6B560(void*, void*);   // 0x0000000142F6B560
void* sub_0000000142F6C1A0(void*, void*);   // 0x0000000142F6C1A0
void* sub_0000000142F6F180(void*);   // 0x0000000142F6F180
void sub_0000000142F6F260(void*);   // 0x0000000142F6F260
void* sub_0000000142F6F500(void*);   // 0x0000000142F6F500
void sub_0000000142F70430(void*, void*);   // 0x0000000142F70430
void* sub_0000000142F706F0(void*);   // 0x0000000142F706F0

// 0x0000000142F68AC0
void sub_0000000142F68AC0(Object_142F68AC0* pArg1)
{
    sub_0000000142F6F260(&pArg1->n40);
    sub_0000000142F6F260(&pArg1->n380);
    void* pLocal1;
    sub_0000000142F6B560(&pLocal1, pArg1);
    void* pLocal2;
    sub_0000000142F6B300(&pLocal2, &pLocal1);
    void* pLocal3 = &pArg1->n40;
    sub_0000000142F70430(pLocal3, sub_0000000142F706F0(&pArg1->n2A0));
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    void* pLocal6 = pLocal5;
    void* pLocal7;
    void* pLocal8 = *(void**)sub_0000000142F6AAC0(&pLocal7, &pArg1->n40);
    void* pLocal9 = pLocal8;
    void* pLocal10 = pLocal9;
    void* pLocal11 = sub_0000000142F6F500(&pArg1->n2A0);
    void* pLocal12 = sub_0000000142F6F180(&pArg1->n2A0);
    void* pLocal13;
    sub_0000000142F6AF20(&pLocal13, (void**)pLocal12, (void**)pLocal11, pLocal10, pLocal6);
    if (pArg1->n38)
    {
        void* pLocal14;
        sub_0000000142F6B330(&pLocal14, &pLocal1);
        void* pLocal15 = &pArg1->n380;
        sub_0000000142F70430(pLocal15, sub_0000000142F706F0(&pArg1->n598));
        void* pLocal16 = pLocal14;
        void* pLocal17 = pLocal16;
        void* pLocal18 = pLocal17;
        void* pLocal19;
        void* pLocal20 = *(void**)sub_0000000142F6AAC0(&pLocal19, &pArg1->n380);
        void* pLocal21 = pLocal20;
        void* pLocal22 = pLocal21;
        void* pLocal23 = sub_0000000142F6F500(&pArg1->n598);
        void* pLocal24 = sub_0000000142F6F180(&pArg1->n598);
        Object_142F68AC0_1 tLocal25;
        sub_0000000142F6B040(&tLocal25, pLocal24, pLocal23, pLocal22, pLocal18);
        return;
    }
    sub_0000000142F6C1A0(&pArg1->n380, &pArg1->n40);
}
