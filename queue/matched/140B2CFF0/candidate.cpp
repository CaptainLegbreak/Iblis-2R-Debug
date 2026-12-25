// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B2CFF0;
struct Object_140B2CFF0_1;
struct Object_140B2CFF0_2;
struct Object_140B2CFF0_3;
struct Object_140B2CFF0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140B2CFF0_2
{
    void* _unk0x00[3];
};
struct Object_140B2CFF0_1
{
    void* _unk0x00[6];
};
struct Object_140B2CFF0
{
    void* _unk0x00[3];
};

void* sub_00000001403A9690(void*);   // 0x00000001403A9690
void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140945B60(void*);   // 0x0000000140945B60
void sub_0000000140947E50(void*);   // 0x0000000140947E50
void* sub_0000000140B2CC40(void*, void*);   // 0x0000000140B2CC40
void* sub_0000000140B2D650(void*, void*);   // 0x0000000140B2D650
void* sub_0000000140B2D710(void*);   // 0x0000000140B2D710
void* sub_0000000140B2D770(void*);   // 0x0000000140B2D770
void sub_0000000140B2D840(void*, void*, void*, void*, unsigned char);   // 0x0000000140B2D840
void* sub_0000000140B2DA00(void*, void*);   // 0x0000000140B2DA00
void* sub_0000000140B2DB10(void*, void*);   // 0x0000000140B2DB10
void sub_0000000140B2E840(void*, void*);   // 0x0000000140B2E840

// 0x0000000140B2CFF0
void* sub_0000000140B2CFF0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140B2CFF0 tLocal1;
    sub_0000000140945B60(&tLocal1);
    Object_140B2CFF0_1 tLocal2;
    Object_140B2CFF0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)224, sub_0000000140B2CC40(pLocal3, *(void**)sub_0000000140B2DA00(&pLocal4, &tLocal1)));
    sub_0000000140B2DB10(pArg1, &tLocal1);
    sub_0000000140947E50(&tLocal1);
    return pArg1;
    Object_140B2CFF0_2 tLocal5;
    sub_0000000140945B60(&tLocal5);
    sub_0000000140B2E840(&tLocal5, sub_00000001403A9690(&tLocal1));
    Object_140B2CFF0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140B2D650(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140B2D770(&tLocal1);
    void* pLocal15 = sub_0000000140B2D710(&tLocal1);
    void* pLocal16;
    sub_0000000140B2D840(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140B2DB10(pArg1, &tLocal5);
    sub_0000000140947E50(&tLocal5);
    sub_0000000140947E50(&tLocal1);
    return pArg1;
}
