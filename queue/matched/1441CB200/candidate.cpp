// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441CB200;
struct Object_1441CB200_1;
struct Object_1441CB200_2;
struct Object_1441CE670;
struct Object_1441CE760;
struct Object_1441CE760_1;
struct Object_1441CB200_1
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    int n18;                                // 0x18
};
struct Object_1441CB200
{
    Object_1441CB200_1* p00;                // 0x00
    Object_1441CB200_2* p08;                // 0x08
};
struct Object_1441CE760_1
{
    void* _unk0x00[7];
};
#pragma pack(push, 1)
struct Object_1441CB200_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    char _unk0x70[0x8];
    Object_1441CE760* p78;                  // 0x78
    char _unk0x80[0x148];
    int n1C8;                               // 0x1C8
    int n1CC;                               // 0x1CC
    void* p1D0;                             // 0x1D0
    int n1D8;                               // 0x1D8
    char _unk0x1DC[0xDAC];
    int nF88;                               // 0xF88
    Object_1441CE760_1 tF8C;                // 0xF8C
    char _unk0xFC4[0x44];
    int n1008;                              // 0x1008
    int n100C;                              // 0x100C
    int n1010;                              // 0x1010
};
#pragma pack(pop)

int sub_00000001441C4F40(void*);   // 0x00000001441C4F40
int sub_00000001441CA180(void*, void*, void*);   // 0x00000001441CA180
void sub_00000001441CE670(Object_1441CE670*);   // 0x00000001441CE670
int sub_00000001441CE760(Object_1441CE760*, Object_1441CE760_1*, void*, void*);   // 0x00000001441CE760
int sub_00000001441CF870(void*, void*, int, unsigned int);   // 0x00000001441CF870
void sub_00000001441D7FC0(void*, int, void*, unsigned int, int, void*);   // 0x00000001441D7FC0
void sub_00000001441D9990(void*, int, void*, unsigned int, int, void*);   // 0x00000001441D9990

// 0x00000001441CB200
int sub_00000001441CB200(Object_1441CB200* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, int nArg11)
{
    if (pArg1->p00->n00 != 9)
        return 5;
    if (nArg11 != 0)
        return 1;
    if (!pArg2 || !pArg7 || !pArg9 || pArg3 && (!pArg4 || !pArg5 || !pArg6))
        return 2;
    sub_00000001441CE670((Object_1441CE670*)(&pArg1->p08->tF8C));
    pArg1->p08->p40 = (void*)sub_00000001441D7FC0;
    pArg1->p08->p48 = (void*)sub_00000001441D9990;
    pArg1->p08->p50 = (void*)sub_00000001441D7FC0;
    pArg1->p08->p58 = (void*)sub_00000001441D7FC0;
    pArg1->p08->p60 = (void*)sub_00000001441CF870;
    Object_1441CE760_1 tLocal1;
    tLocal1 = pArg1->p08->tF8C;
    if (!sub_00000001441CE760(pArg1->p08->p78, &tLocal1, (void*)sub_00000001441CA180, pArg1))
    {
        pArg1->p00->n00 = 8;
        return 3;
    }
    pArg1->p08->p00 = pArg2;
    pArg1->p08->p08 = pArg3;
    pArg1->p08->p10 = pArg4;
    pArg1->p08->p18 = pArg5;
    pArg1->p08->p20 = pArg6;
    pArg1->p08->p28 = pArg7;
    pArg1->p08->p30 = pArg8;
    pArg1->p08->p38 = pArg9;
    pArg1->p08->p68 = pArg10;
    pArg1->p08->n1CC = 0;
    pArg1->p08->n1C8 = 0;
    pArg1->p08->p1D0 = nullptr;
    pArg1->p08->n1D8 = 0;
    pArg1->p08->nF88 = 0;
    pArg1->p08->n1008 = pArg1->p00->n18;
    pArg1->p08->n1010 = 0;
    pArg1->p08->n100C = 1;
    if (!sub_00000001441C4F40(pArg1))
        return 3;
    return 0;
}
