// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    TEXTURE_REG_COUNT = 15,
};
struct Object_141023FB0;
struct Object_1430B42D0;
struct Object_1430B42D0_1;
struct Object_1430B42D0_2;
struct Object_1430B42D0_3;
struct Object_1430B42D0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot90();
    virtual void Slot91();
    virtual void* Slot92(void*, void*, void*);
};
struct Object_1430B42D0_2
{
    char _unk0x00[0x10];
    Object_1430B42D0_3* p10;                // 0x10
};
struct Object_1430B42D0_1
{
    void* _unk0x00[2];
};
struct Object_1430B42D0
{
    char _unk0x00[0x7B8];
    unsigned char n7B8;                     // 0x7B8
    char _unk0x7B9[0x97];
    unsigned char n850;                     // 0x850
    char _unk0x851[0x97];
    unsigned char n8E8;                     // 0x8E8
    char _unk0x8E9[0x97];
    unsigned char n980;                     // 0x980
    char _unk0x981[0x97];
    unsigned char nA18;                     // 0xA18
    char _unk0xA19[0x97];
    unsigned char nAB0;                     // 0xAB0
    char _unk0xAB1[0x97];
    unsigned char nB48;                     // 0xB48
    char _unk0xB49[0x97];
    unsigned char nBE0;                     // 0xBE0
    char _unk0xBE1[0x7];
    unsigned char nBE8;                     // 0xBE8
    char _unk0xBE9[0x27];
    unsigned char nC10;                     // 0xC10
};

void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000141023FB0(Object_141023FB0*, unsigned int, unsigned char, int, unsigned char, int);   // 0x0000000141023FB0
void* sub_0000000141024200(void*, unsigned int, void*);   // 0x0000000141024200
void* sub_0000000141024F80(void*, unsigned char, unsigned char, int, int);   // 0x0000000141024F80

// 0x00000001430B42D0
bool sub_00000001430B42D0(Object_1430B42D0* pArg1, Object_1430B42D0_2* pArg2, int nArg3, int nArg4, int numTextures, int nArg6)
{
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\root_signature.cpp"
    D2_ASSERT(numTextures <= TEXTURE_REG_COUNT);
    sub_000000014101EE10(&pArg1->nC10, (void*)"ComputeRootSignature");
    void* pLocal1 = &pArg1->n850;
    sub_0000000141024F80(pLocal1, 7, 7, 0, nArg6);
    void* pLocal2 = &pArg1->nBE8;
    sub_0000000141024200(pLocal2, 14, &pArg1->n850);
    void* pLocal3 = &pArg1->n980;
    sub_0000000141024F80(pLocal3, 0, 7, 4, 4);
    void* pLocal4 = &pArg1->nA18;
    sub_0000000141024F80(pLocal4, 1, 7, 8, 1);
    void* pLocal5 = &pArg1->n7B8;
    sub_0000000141024F80(pLocal5, 3, 7, 10, numTextures);
    void* pLocal6 = &pArg1->n8E8;
    sub_0000000141024F80(pLocal6, 3, 7, 30, 20);
    void* pLocal7 = &pArg1->nBE8;
    sub_0000000141024200(pLocal7, 13, &pArg1->n7B8);
    void* pLocal8 = &pArg1->nBE8;
    sub_0000000141024200(pLocal8, 15, &pArg1->n8E8);
    void* pLocal9 = &pArg1->nBE8;
    sub_0000000141024200(pLocal9, 9, &pArg1->n980);
    void* pLocal10 = &pArg1->nBE8;
    sub_0000000141024200(pLocal10, 10, &pArg1->nA18);
    void* pLocal11 = &pArg1->nB48;
    sub_0000000141024F80(pLocal11, 6, 7, 4, 4);
    void* pLocal12 = &pArg1->nAB0;
    sub_0000000141024F80(pLocal12, 4, 7, 0, 4);
    void* pLocal13 = &pArg1->nBE8;
    sub_0000000141024200(pLocal13, 11, &pArg1->nAB0);
    void* pLocal14 = &pArg1->nBE8;
    sub_0000000141024200(pLocal14, 12, &pArg1->nB48);
    Object_141023FB0* pLocal15 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal15, 8, 7, 2, 0, 0);
    Object_141023FB0* pLocal16 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal16, 16, 7, 3, 0, 0);
    Object_141023FB0* pLocal17 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal17, 2, 7, 4, 0, 0);
    Object_141023FB0* pLocal18 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal18, 4, 7, 5, 0, 0);
    Object_141023FB0* pLocal19 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal19, 5, 7, 6, 0, 0);
    Object_141023FB0* pLocal20 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal20, 3, 7, 7, 0, 0);
    Object_141023FB0* pLocal21 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal21, 7, 7, 8, 0, 0);
    Object_141023FB0* pLocal22 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal22, 0, 7, 10, 0, 0);
    Object_141023FB0* pLocal23 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal23, 6, 7, 11, 0, 0);
    Object_141023FB0* pLocal24 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal24, 1, 7, 12, 0, 0);
    Object_141023FB0* pLocal25 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal25, 17, 7, 13, 0, 0);
    Object_1430B42D0_1 tLocal26;
    if (!sub_000000014101F7F0((unsigned char*)pArg2->p10->Slot92(&tLocal26, &pArg1->nBE8, &pArg1->nBE0)))
        return false;
    return true;
}
