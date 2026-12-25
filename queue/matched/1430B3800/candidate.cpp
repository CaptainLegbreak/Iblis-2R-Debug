// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    TEXTURE_REG_COUNT = 15,
};
struct Object_141023FB0;
struct Object_1430B3800;
struct Object_1430B3800_1;
struct Object_1430B3800_2;
struct Object_1430B3800_2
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
struct Object_1430B3800_1
{
    char _unk0x00[0x10];
    Object_1430B3800_2* p10;                // 0x10
};
struct Object_1430B3800
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x97];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x97];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x97];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x97];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x97];
    unsigned char n2F8;                     // 0x2F8
    char _unk0x2F9[0x97];
    unsigned char n390;                     // 0x390
    char _unk0x391[0x97];
    unsigned char n428;                     // 0x428
    char _unk0x429[0x97];
    unsigned char n4C0;                     // 0x4C0
    char _unk0x4C1[0x97];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x97];
    unsigned char n5F0;                     // 0x5F0
    char _unk0x5F1[0x97];
    unsigned char n688;                     // 0x688
    char _unk0x689[0x97];
    unsigned char n720;                     // 0x720
    char _unk0x721[0x4BF];
    unsigned char nBE0;                     // 0xBE0
    char _unk0xBE1[0x7];
    unsigned char nBE8;                     // 0xBE8
    char _unk0xBE9[0x1F];
    unsigned char nC08;                     // 0xC08
    char _unk0xC09[0x7];
    unsigned char nC10;                     // 0xC10
};

void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000141023110(int*, int);   // 0x0000000141023110
void* sub_0000000141023FB0(Object_141023FB0*, unsigned int, unsigned char, int, unsigned char, int);   // 0x0000000141023FB0
void* sub_0000000141024200(void*, unsigned int, void*);   // 0x0000000141024200
void* sub_0000000141024F80(void*, unsigned char, unsigned char, int, int);   // 0x0000000141024F80

// 0x00000001430B3800
bool sub_00000001430B3800(Object_1430B3800* pArg1, Object_1430B3800_1* pArg2, int numTextures, int nArg4)
{
#line 7 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\root_signature.cpp"
    D2_ASSERT(numTextures <= TEXTURE_REG_COUNT);
    sub_000000014101EE10(&pArg1->nC10, (void*)"RootSignature");
    sub_0000000141023110((int*)(&pArg1->nC08), 1);
    void* pLocal1 = &pArg1->n98;
    sub_0000000141024F80(pLocal1, 7, 0, 0, nArg4);
    void* pLocal2 = &pArg1->n428;
    sub_0000000141024F80(pLocal2, 7, 6, 0, nArg4);
    void* pLocal3 = &pArg1->nBE8;
    sub_0000000141024200(pLocal3, 4, &pArg1->n98);
    void* pLocal4 = &pArg1->nBE8;
    sub_0000000141024200(pLocal4, 15, &pArg1->n428);
    void* pLocal5 = &pArg1->n1C8;
    sub_0000000141024F80(pLocal5, 0, 0, 4, 4);
    void* pLocal6 = &pArg1->n558;
    sub_0000000141024F80(pLocal6, 0, 6, 4, 4);
    void* pLocal7 = &pArg1->n5F0;
    sub_0000000141024F80(pLocal7, 1, 6, 8, 1);
    Object_1430B3800* pLocal8 = pArg1;
    sub_0000000141024F80(pLocal8, 3, 0, 10, numTextures);
    void* pLocal9 = &pArg1->n260;
    sub_0000000141024F80(pLocal9, 3, 6, 10, numTextures);
    void* pLocal10 = &pArg1->n2F8;
    sub_0000000141024F80(pLocal10, 3, 6, 50, 2);
    void* pLocal11 = &pArg1->n130;
    sub_0000000141024F80(pLocal11, 3, 0, 30, 20);
    void* pLocal12 = &pArg1->n4C0;
    sub_0000000141024F80(pLocal12, 3, 6, 30, 20);
    void* pLocal13 = &pArg1->n720;
    sub_0000000141024F80(pLocal13, 3, 6, 52, 3);
    void* pLocal14 = &pArg1->nBE8;
    sub_0000000141024200(pLocal14, 2, &pArg1->n00);
    void* pLocal15 = &pArg1->nBE8;
    sub_0000000141024200(pLocal15, 10, &pArg1->n260);
    void* pLocal16 = &pArg1->nBE8;
    sub_0000000141024200(pLocal16, 11, &pArg1->n2F8);
    void* pLocal17 = &pArg1->nBE8;
    sub_0000000141024200(pLocal17, 5, &pArg1->n1C8);
    void* pLocal18 = &pArg1->nBE8;
    sub_0000000141024200(pLocal18, 16, &pArg1->n558);
    void* pLocal19 = &pArg1->nBE8;
    sub_0000000141024200(pLocal19, 17, &pArg1->n5F0);
    void* pLocal20 = &pArg1->nBE8;
    sub_0000000141024200(pLocal20, 3, &pArg1->n130);
    void* pLocal21 = &pArg1->nBE8;
    sub_0000000141024200(pLocal21, 13, &pArg1->n4C0);
    void* pLocal22 = &pArg1->nBE8;
    sub_0000000141024200(pLocal22, 14, &pArg1->n720);
    void* pLocal23 = &pArg1->n390;
    sub_0000000141024F80(pLocal23, 6, 6, 4, 4);
    void* pLocal24 = &pArg1->n688;
    sub_0000000141024F80(pLocal24, 4, 6, 0, 4);
    void* pLocal25 = &pArg1->nBE8;
    sub_0000000141024200(pLocal25, 18, &pArg1->n688);
    void* pLocal26 = &pArg1->nBE8;
    sub_0000000141024200(pLocal26, 12, &pArg1->n390);
    Object_141023FB0* pLocal27 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal27, 0, 0, 0, 0, 0);
    Object_141023FB0* pLocal28 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal28, 6, 0, 2, 0, 0);
    Object_141023FB0* pLocal29 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal29, 8, 0, 3, 0, 0);
    Object_141023FB0* pLocal30 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal30, 7, 0, 4, 0, 0);
    Object_141023FB0* pLocal31 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal31, 1, 0, 10, 0, 0);
    Object_141023FB0* pLocal32 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal32, 19, 6, 0, 0, 0);
    Object_141023FB0* pLocal33 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal33, 27, 6, 1, 0, 0);
    Object_141023FB0* pLocal34 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal34, 20, 6, 2, 0, 0);
    Object_141023FB0* pLocal35 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal35, 22, 6, 3, 0, 0);
    Object_141023FB0* pLocal36 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal36, 21, 6, 4, 0, 0);
    Object_141023FB0* pLocal37 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal37, 28, 6, 5, 0, 0);
    Object_141023FB0* pLocal38 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal38, 24, 6, 6, 0, 0);
    Object_141023FB0* pLocal39 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal39, 29, 6, 7, 0, 0);
    Object_141023FB0* pLocal40 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal40, 30, 6, 8, 0, 0);
    Object_141023FB0* pLocal41 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal41, 23, 6, 9, 0, 0);
    Object_141023FB0* pLocal42 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal42, 9, 6, 10, 0, 0);
    Object_141023FB0* pLocal43 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal43, 25, 6, 12, 0, 0);
    Object_141023FB0* pLocal44 = (Object_141023FB0*)(&pArg1->nBE8);
    sub_0000000141023FB0(pLocal44, 26, 6, 13, 0, 0);
    void* pLocal45;
    if (!sub_000000014101F7F0((unsigned char*)pArg2->p10->Slot92(&pLocal45, &pArg1->nBE8, &pArg1->nBE0)))
        return false;
    return true;
}
