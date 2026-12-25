// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409BBC10;
struct Object_1409BBC10_1;
struct Object_1409BBC10_2;
struct Object_1409BBC10_3;
struct Object_1409BBC10_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1409BBC10_2
{
    void* _unk0x00[3];
};
struct Object_1409BBC10_1
{
    void* _unk0x00[6];
};
struct Object_1409BBC10
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140945800(void*);   // 0x0000000140945800
void sub_0000000140947C30(void*);   // 0x0000000140947C30
void* sub_00000001409B9480(void*, void*);   // 0x00000001409B9480
void* sub_00000001409BFCD0(void*, void*);   // 0x00000001409BFCD0
void* sub_00000001409C04D0(void*);   // 0x00000001409C04D0
void* sub_00000001409C0870(void*);   // 0x00000001409C0870
void sub_00000001409C16B0(void*, void*, void*, void*, unsigned char);   // 0x00000001409C16B0
void* sub_00000001409C2BE0(void*, void*);   // 0x00000001409C2BE0
void* sub_00000001409C3930(void*, void*);   // 0x00000001409C3930
void sub_00000001409CEB10(void*, void*);   // 0x00000001409CEB10
void* sub_00000001409D1250(void*);   // 0x00000001409D1250

// 0x00000001409BBC10
void* sub_00000001409BBC10(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1409BBC10 tLocal1;
    sub_0000000140945800(&tLocal1);
    Object_1409BBC10_1 tLocal2;
    Object_1409BBC10_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)0x781, sub_00000001409B9480(pLocal3, *(void**)sub_00000001409C2BE0(&pLocal4, &tLocal1)));
    sub_00000001409C3930(pArg1, &tLocal1);
    sub_0000000140947C30(&tLocal1);
    return pArg1;
    Object_1409BBC10_2 tLocal5;
    sub_0000000140945800(&tLocal5);
    sub_00000001409CEB10(&tLocal5, sub_00000001409D1250(&tLocal1));
    Object_1409BBC10_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409BFCD0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409C0870(&tLocal1);
    void* pLocal15 = sub_00000001409C04D0(&tLocal1);
    void* pLocal16;
    sub_00000001409C16B0(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409C3930(pArg1, &tLocal5);
    sub_0000000140947C30(&tLocal5);
    sub_0000000140947C30(&tLocal1);
    return pArg1;
}
