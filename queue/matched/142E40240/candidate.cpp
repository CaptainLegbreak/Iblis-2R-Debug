// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142E40240)(void*, void*, int);
struct Object_142DE73C0;
struct Object_142DFEDD0;
struct Object_142E40240;
struct Object_142E40240_1;
struct Object_142E40240_1
{
    void* _unk0x00[2];
};
struct Object_142E40240
{
    char _unk0x00[0x8];
    Fn_142E40240 p08;                       // 0x08
};
struct Object_142DE73C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xA7];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xA7];
    unsigned char n160;                     // 0x160
    char _unk0x161[0xF];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xA7];
    unsigned char n218;                     // 0x218
    char _unk0x219[0xF];
    unsigned char n228;                     // 0x228
    char _unk0x229[0xA7];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0xF];
    unsigned char n2E0;                     // 0x2E0
    char _unk0x2E1[0xA7];
    unsigned char n388;                     // 0x388
    char _unk0x389[0xF];
    unsigned char n398;                     // 0x398
    char _unk0x399[0xA7];
    unsigned char n440;                     // 0x440
    char _unk0x441[0xF];
    unsigned char n450;                     // 0x450
    char _unk0x451[0xA7];
    unsigned char n4F8;                     // 0x4F8
    char _unk0x4F9[0xF];
    unsigned char n508;                     // 0x508
};

void sub_0000000142DE18E0(void*);   // 0x0000000142DE18E0
void* sub_0000000142DE72F0(void*, unsigned int);   // 0x0000000142DE72F0
void* sub_0000000142DE73C0(Object_142DE73C0*, int);   // 0x0000000142DE73C0
void* sub_0000000142DE7400(void*, int);   // 0x0000000142DE7400
void* sub_0000000142DE7440(void*, int);   // 0x0000000142DE7440
void* sub_0000000142DE7480(void*, int);   // 0x0000000142DE7480
void* sub_0000000142DE74C0(void*, int);   // 0x0000000142DE74C0
void* sub_0000000142DE7500(void*, int);   // 0x0000000142DE7500
void* sub_0000000142DE7540(void*, int);   // 0x0000000142DE7540
void* sub_0000000142DE8320(void*, void*);   // 0x0000000142DE8320
void sub_0000000142DF3EC0(void*);   // 0x0000000142DF3EC0
int sub_0000000142DF6E20(void*);   // 0x0000000142DF6E20
int sub_0000000142DF6E50(void*);   // 0x0000000142DF6E50
int sub_0000000142DF6E80(void*);   // 0x0000000142DF6E80
int sub_0000000142DF6EB0(void*);   // 0x0000000142DF6EB0
int sub_0000000142DF6EE0(void*);   // 0x0000000142DF6EE0
int sub_0000000142DF6F10(void*);   // 0x0000000142DF6F10
int sub_0000000142DF6F40(void*);   // 0x0000000142DF6F40
bool sub_0000000142DFEDD0(Object_142DFEDD0*);   // 0x0000000142DFEDD0
bool sub_0000000142E3F640(void*, void*, void*, void*, unsigned char, void*, int);   // 0x0000000142E3F640
bool sub_0000000142E40C10(void*, void*);   // 0x0000000142E40C10

// 0x0000000142E40240
bool sub_0000000142E40240(Object_142E40240** pArg1, void* pArg2, Object_142DE73C0* pArg3, void* pArg4)
{
    unsigned char nLocal1 = 1;
    for (unsigned int nLocal2 = 0; nLocal2 < sub_0000000142DF6E20(&pArg3->n00); ++nLocal2)
    {
        Object_142DE73C0* pLocal3 = pArg3;
        Object_142DFEDD0* pLocal4 = (Object_142DFEDD0*)sub_0000000142DE73C0(pLocal3, nLocal2);
        if (sub_0000000142E40C10(pArg1, pLocal4))
            continue;
        bool bLocal5 = sub_0000000142DFEDD0(pLocal4);
        void* pLocal6 = &pArg3->nA8;
        nLocal1 &= sub_0000000142E3F640(pArg1, pArg2, pLocal4, sub_0000000142DE72F0(pLocal6, nLocal2), bLocal5, pArg4, 0);
    }
    for (unsigned int nLocal7 = 0; nLocal7 < sub_0000000142DF6EE0(&pArg3->nB8); ++nLocal7)
    {
        void* pLocal8 = &pArg3->nB8;
        Object_142DFEDD0* pLocal9 = (Object_142DFEDD0*)sub_0000000142DE74C0(pLocal8, nLocal7);
        if (sub_0000000142E40C10(pArg1, pLocal9))
            continue;
        bool bLocal10 = sub_0000000142DFEDD0(pLocal9);
        void* pLocal11 = &pArg3->n160;
        nLocal1 &= sub_0000000142E3F640(pArg1, pArg2, pLocal9, sub_0000000142DE72F0(pLocal11, nLocal7), bLocal10, pArg4, 1);
    }
    for (unsigned int nLocal12 = 0; nLocal12 < sub_0000000142DF6EB0(&pArg3->n170); ++nLocal12)
    {
        void* pLocal13 = &pArg3->n170;
        Object_142DFEDD0* pLocal14 = (Object_142DFEDD0*)sub_0000000142DE7480(pLocal13, nLocal12);
        if (sub_0000000142E40C10(pArg1, pLocal14))
            continue;
        bool bLocal15 = sub_0000000142DFEDD0(pLocal14);
        void* pLocal16 = &pArg3->n218;
        nLocal1 &= sub_0000000142E3F640(pArg1, pArg2, pLocal14, sub_0000000142DE72F0(pLocal16, nLocal12), bLocal15, pArg4, 2);
    }
    for (unsigned int nLocal17 = 0; nLocal17 < sub_0000000142DF6F40(&pArg3->n228); ++nLocal17)
    {
        void* pLocal18 = &pArg3->n228;
        Object_142DFEDD0* pLocal19 = (Object_142DFEDD0*)sub_0000000142DE7540(pLocal18, nLocal17);
        if (sub_0000000142E40C10(pArg1, pLocal19))
            continue;
        bool bLocal20 = sub_0000000142DFEDD0(pLocal19);
        void* pLocal21 = &pArg3->n2D0;
        nLocal1 &= sub_0000000142E3F640(pArg1, pArg2, pLocal19, sub_0000000142DE72F0(pLocal21, nLocal17), bLocal20, pArg4, 3);
    }
    for (unsigned int nLocal22 = 0; nLocal22 < sub_0000000142DF6E50(&pArg3->n2E0); ++nLocal22)
    {
        void* pLocal23 = &pArg3->n2E0;
        Object_142DFEDD0* pLocal24 = (Object_142DFEDD0*)sub_0000000142DE7400(pLocal23, nLocal22);
        if (sub_0000000142E40C10(pArg1, pLocal24))
            continue;
        bool bLocal25 = sub_0000000142DFEDD0(pLocal24);
        void* pLocal26 = &pArg3->n388;
        nLocal1 &= sub_0000000142E3F640(pArg1, pArg2, pLocal24, sub_0000000142DE72F0(pLocal26, nLocal22), bLocal25, pArg4, 4);
    }
    for (unsigned int nLocal27 = 0; nLocal27 < sub_0000000142DF6E80(&pArg3->n398); ++nLocal27)
    {
        void* pLocal28 = &pArg3->n398;
        Object_142DFEDD0* pLocal29 = (Object_142DFEDD0*)sub_0000000142DE7440(pLocal28, nLocal27);
        if (sub_0000000142E40C10(pArg1, pLocal29))
            continue;
        bool bLocal30 = sub_0000000142DFEDD0(pLocal29);
        void* pLocal31 = &pArg3->n440;
        nLocal1 &= sub_0000000142E3F640(pArg1, pArg2, pLocal29, sub_0000000142DE72F0(pLocal31, nLocal27), bLocal30, pArg4, 5);
    }
    for (unsigned int nLocal32 = 0; nLocal32 < sub_0000000142DF6F10(&pArg3->n450); ++nLocal32)
    {
        void* pLocal33 = &pArg3->n450;
        Object_142DFEDD0* pLocal34 = (Object_142DFEDD0*)sub_0000000142DE7500(pLocal33, nLocal32);
        if (sub_0000000142E40C10(pArg1, pLocal34))
            continue;
        bool bLocal35 = sub_0000000142DFEDD0(pLocal34);
        void* pLocal36 = &pArg3->n4F8;
        nLocal1 &= sub_0000000142E3F640(pArg1, pArg2, pLocal34, sub_0000000142DE72F0(pLocal36, nLocal32), bLocal35, pArg4, 6);
    }
    Fn_142E40240 pLocal37 = (*pArg1)->p08;
    void* pLocal38 = &pArg3->n508;
    Object_142E40240_1 tLocal39;
    sub_0000000142DE8320(pLocal38, &tLocal39);
    pLocal37(pArg1, &tLocal39, 0);
    sub_0000000142DE18E0(&tLocal39);
    sub_0000000142DF3EC0(&pArg3->n508);
    return *(bool*)&nLocal1;
}
