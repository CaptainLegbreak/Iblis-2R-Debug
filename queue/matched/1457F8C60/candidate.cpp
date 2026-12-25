// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F8C60;
struct Object_1457F8C60_1;
struct Object_1457F8C60_2;
struct Object_1457F8C60_3;
struct Object_1457F8C60_3
{
    void* _unk0x00[5];
};
struct Object_1457F8C60_2
{
    void* _unk0x00[5];
};
struct Object_1457F8C60_1
{
    void* _unk0x00[5];
};
struct Object_1457F8C60
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001494AE720[];   // 0x00000001494AE720
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140345250(void*);   // 0x0000000140345250
int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000143CD2F00(void*);   // 0x0000000143CD2F00
void* sub_00000001457F7480(void*, void*, void*, void*, void*, int, void*, void*);   // 0x00000001457F7480
void* sub_00000001457F91B0(void*);   // 0x00000001457F91B0
void* sub_00000001457F91D0(void*);   // 0x00000001457F91D0

// 0x00000001457F8C60
void* sub_00000001457F8C60(Object_1457F8C60* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001494AE720;
    void* pLocal1 = sub_0000000140335550((void*)256, &pArg1->n10);
    void* pLocal2 = sub_0000000143CD2F00(pArg8);
    void* pLocal3 = sub_00000001457F91B0(pArg7);
    int nLocal4 = *sub_0000000140352C80(pArg6);
    Object_1457F8C60_1 tLocal5;
    Object_1457F8C60_1* pLocal6 = &tLocal5;
    void* pLocal7 = D2Value1414FAA90Strc(pLocal6, sub_00000001403BE2C0(pArg5));
    Object_1457F8C60_2 tLocal8;
    Object_1457F8C60_2* pLocal9 = &tLocal8;
    void* pLocal10 = D2Value1414FAA90Strc(pLocal9, sub_00000001403BE2C0(pArg4));
    Object_1457F8C60_3 tLocal11;
    Object_1457F8C60_3* pLocal12 = &tLocal11;
    void* pLocal13 = D2Value1414FAA90Strc(pLocal12, sub_00000001403BE2C0(pArg3));
    void* pLocal14 = sub_00000001457F91D0(pArg2);
    sub_00000001457F7480(pLocal1, pLocal14, pLocal13, pLocal10, pLocal7, nLocal4, pLocal3, pLocal2);
    return pArg1;
}
