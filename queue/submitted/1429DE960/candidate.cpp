// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DD750;
struct Object_1429DD980_1;
struct Object_1429DDEC0_1;
struct Object_1429DE960;
struct Object_1429DE960_1;
struct Object_1429DE960_10;
struct Object_1429DE960_11;
struct Object_1429DE960_12;
struct Object_1429DE960_13;
struct Object_1429DE960_14;
struct Object_1429DE960_15;
struct Object_1429DE960_2;
struct Object_1429DE960_3;
struct Object_1429DE960_4;
struct Object_1429DE960_5;
struct Object_1429DE960_6;
struct Object_1429DE960_7;
struct Object_1429DE960_8;
struct Object_1429DE960_9;
struct Object_1429DE960_15
{
    void* _unk0x00[2];
};
struct Object_1429DE960_14
{
    void* _unk0x00[2];
};
struct Object_1429DE960_13
{
    void* _unk0x00[2];
};
struct Object_1429DE960_12
{
    void* _unk0x00[2];
};
struct Object_1429DE960_11
{
    void* _unk0x00[2];
};
struct Object_1429DE960_10
{
    void* _unk0x00[2];
};
struct Object_1429DE960_9
{
    void* _unk0x00[2];
};
struct Object_1429DE960_8
{
    void* _unk0x00[2];
};
struct Object_1429DE960_7
{
    void* _unk0x00[2];
};
struct Object_1429DE960_6
{
    void* _unk0x00[2];
};
struct Object_1429DE960_5
{
    void* _unk0x00[2];
};
struct Object_1429DE960_4
{
    void* _unk0x00[2];
};
struct Object_1429DE960_3
{
    void* _unk0x00[2];
};
struct Object_1429DE960_2
{
    void* _unk0x00[2];
};
struct Object_1429DE960_1
{
    char _unk0x00[0x2];
    unsigned char an02[1];                  // 0x02
    char _unk0x03[0x1];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x2D];
    unsigned char an32[1];                  // 0x32
};
struct Object_1429DD750
{
    void* _unk0x00[1];
    int _unk0x08;
    int n0C;                                // 0x0C
};
struct Object_1429DE960
{
    char _unk0x00[0x8];
    Object_1429DE960_1* p08;                // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    Object_1429DD750 t40;                   // 0x40
    Object_1429DE960_15 t50;                // 0x50
    Object_1429DE960_11 t60;                // 0x60
    Object_1429DE960_13 t70;                // 0x70
    Object_1429DE960_4 t80;                 // 0x80
    Object_1429DE960_6 t90;                 // 0x90
};
struct Object_1429DD980_1
{
    void* _unk0x00[2];
};
struct Object_1429DDEC0_1
{
    void* _unk0x00[2];
};

bool sub_00000001429DD620(void*);   // 0x00000001429DD620
void sub_00000001429DD6C0(void*, int);   // 0x00000001429DD6C0
void sub_00000001429DD750(Object_1429DD750*, int);   // 0x00000001429DD750
void* sub_00000001429DD820(void*, void*, void*);   // 0x00000001429DD820
void* sub_00000001429DD8B0(void*, void*, int, int);   // 0x00000001429DD8B0
void* sub_00000001429DD980(Object_1429DD980_1*, Object_1429DD750*);   // 0x00000001429DD980
void sub_00000001429DDDF0(void*, int, int, void*);   // 0x00000001429DDDF0
void* sub_00000001429DDEC0(Object_1429DDEC0_1*, Object_1429DD750*, int);   // 0x00000001429DDEC0
int sub_00000001429DE020(unsigned char*);   // 0x00000001429DE020
int sub_00000001429DE0A0(void*);   // 0x00000001429DE0A0
int sub_00000001429DE480(void*, int, void*);   // 0x00000001429DE480
void* sub_00000001429DE770(void*, void*, void*);   // 0x00000001429DE770

// 0x00000001429DE960
int sub_00000001429DE960(Object_1429DE960* pArg1, Object_1429DE960_1* pArg2, int nArg3)
{
    pArg1->p08 = pArg2;
    pArg1->n10 = nArg3;
    Object_1429DE960_2 tLocal1;
    Object_1429DD750 tLocal2;
    tLocal2 = *(Object_1429DD750*)sub_00000001429DD820(&tLocal1, nullptr, nullptr);
    pArg1->t40 = tLocal2;
    unsigned int nLocal3 = sub_00000001429DE480(pArg2, nArg3, (void*)"cmap");
    pArg1->n18 = sub_00000001429DE480(pArg2, nArg3, (void*)"loca");
    pArg1->n1C = sub_00000001429DE480(pArg2, nArg3, (void*)"head");
    pArg1->n20 = sub_00000001429DE480(pArg2, nArg3, (void*)"glyf");
    pArg1->n24 = sub_00000001429DE480(pArg2, nArg3, (void*)"hhea");
    pArg1->n28 = sub_00000001429DE480(pArg2, nArg3, (void*)"hmtx");
    pArg1->n2C = sub_00000001429DE480(pArg2, nArg3, (void*)"kern");
    pArg1->n30 = sub_00000001429DE480(pArg2, nArg3, (void*)"GPOS");
    if (nLocal3 == 0 || pArg1->n1C == 0 || pArg1->n24 == 0 || pArg1->n28 == 0)
        return 0;
    if (pArg1->n20 != 0)
    {
        if (pArg1->n18 == 0)
            return 0;
    }
    else
    {
        int nLocal4 = 2;
        int nLocal5 = 0;
        int nLocal6 = 0;
        int nLocal7 = 0;
        unsigned int nLocal8 = sub_00000001429DE480(pArg2, nArg3, (void*)"CFF ");
        if (nLocal8 == 0)
            return 0;
        Object_1429DE960_3 tLocal9;
        Object_1429DE960_4 tLocal10;
        tLocal10 = *(Object_1429DE960_4*)sub_00000001429DD820(&tLocal9, nullptr, nullptr);
        pArg1->t80 = tLocal10;
        Object_1429DE960_5 tLocal11;
        Object_1429DE960_6 tLocal12;
        tLocal12 = *(Object_1429DE960_6*)sub_00000001429DD820(&tLocal11, nullptr, nullptr);
        pArg1->t90 = tLocal12;
        Object_1429DE960_7 tLocal13;
        Object_1429DD750 tLocal14;
        tLocal14 = *(Object_1429DD750*)sub_00000001429DD820(&tLocal13, (void*)((long long)pArg2 + (unsigned long long)nLocal8), (void*)0x20000000);
        pArg1->t40 = tLocal14;
        Object_1429DD750 tLocal15;
        tLocal15 = pArg1->t40;
        sub_00000001429DD750(&tLocal15, 2);
        sub_00000001429DD6C0(&tLocal15, sub_00000001429DD620(&tLocal15));
        Object_1429DE960_8 tLocal16;
        Object_1429DD980_1 tLocal17;
        tLocal16 = *(Object_1429DE960_8*)sub_00000001429DD980(&tLocal17, &tLocal15);
        Object_1429DD980_1 tLocal18;
        Object_1429DD750 tLocal19;
        tLocal19 = *(Object_1429DD750*)sub_00000001429DD980(&tLocal18, &tLocal15);
        Object_1429DD750 tLocal20;
        tLocal20 = tLocal19;
        Object_1429DD750 tLocal21;
        tLocal21 = tLocal20;
        Object_1429DDEC0_1 tLocal22;
        Object_1429DE960_9 tLocal23;
        tLocal23 = *(Object_1429DE960_9*)sub_00000001429DDEC0(&tLocal22, &tLocal21, 0);
        Object_1429DE960_9 tLocal24;
        tLocal24 = tLocal23;
        Object_1429DE960_10 tLocal25;
        Object_1429DD980_1 tLocal26;
        tLocal25 = *(Object_1429DE960_10*)sub_00000001429DD980(&tLocal26, &tLocal15);
        Object_1429DD980_1 tLocal27;
        Object_1429DE960_11 tLocal28;
        tLocal28 = *(Object_1429DE960_11*)sub_00000001429DD980(&tLocal27, &tLocal15);
        pArg1->t60 = tLocal28;
        sub_00000001429DDDF0(&tLocal24, 17, 1, &nLocal5);
        sub_00000001429DDDF0(&tLocal24, 262, 1, &nLocal4);
        sub_00000001429DDDF0(&tLocal24, 292, 1, &nLocal6);
        sub_00000001429DDDF0(&tLocal24, 293, 1, &nLocal7);
        Object_1429DE960_9 tLocal29;
        tLocal29 = tLocal24;
        Object_1429DD750 tLocal30;
        tLocal30 = tLocal15;
        Object_1429DE960_12 tLocal31;
        Object_1429DE960_13 tLocal32;
        tLocal32 = *(Object_1429DE960_13*)sub_00000001429DE770(&tLocal31, &tLocal30, &tLocal29);
        pArg1->t70 = tLocal32;
        if (nLocal4 != 2)
            return 0;
        if (nLocal5 == 0)
            return 0;
        if (nLocal6 != 0)
        {
            if (nLocal7 == 0)
                return 0;
            sub_00000001429DD6C0(&tLocal15, nLocal6);
            Object_1429DD980_1 tLocal33;
            Object_1429DE960_4 tLocal34;
            tLocal34 = *(Object_1429DE960_4*)sub_00000001429DD980(&tLocal33, &tLocal15);
            pArg1->t80 = tLocal34;
            Object_1429DE960_14 tLocal35;
            Object_1429DE960_6 tLocal36;
            tLocal36 = *(Object_1429DE960_6*)sub_00000001429DD8B0(&tLocal35, &tLocal15, nLocal7, tLocal15.n0C - nLocal7);
            pArg1->t90 = tLocal36;
        }
        sub_00000001429DD6C0(&tLocal15, nLocal5);
        Object_1429DD980_1 tLocal37;
        Object_1429DE960_15 tLocal38;
        tLocal38 = *(Object_1429DE960_15*)sub_00000001429DD980(&tLocal37, &tLocal15);
        pArg1->t50 = tLocal38;
    }
    unsigned int nLocal39 = sub_00000001429DE480(pArg2, nArg3, (void*)"maxp");
    if (nLocal39 != 0)
        pArg1->n14 = (unsigned short)sub_00000001429DE020(&pArg2->an04[(unsigned long long)nLocal39]);
    else
        pArg1->n14 = 0xFFFF;
    int nLocal40 = (unsigned short)sub_00000001429DE020(&pArg2->an02[(unsigned long long)nLocal3]);
    pArg1->n34 = 0;
    for (int nLocal41 = 0; nLocal41 < nLocal40; ++nLocal41)
    {
        unsigned int nLocal42 = nLocal3 + nLocal41 * 8 + 4;
        switch ((unsigned short)sub_00000001429DE020((unsigned char*)((long long)pArg2 + (unsigned long long)nLocal42)))
        {
        case 3:
            switch ((unsigned short)sub_00000001429DE020(&pArg2->an02[(unsigned long long)nLocal42]))
            {
            case 1:
            case 10:
                pArg1->n34 = nLocal3 + sub_00000001429DE0A0(&pArg2->an04[(unsigned long long)nLocal42]);
            }
            break;
        case 0:
            pArg1->n34 = nLocal3 + sub_00000001429DE0A0(&pArg2->an04[(unsigned long long)nLocal42]);
        }
    }
    if (pArg1->n34 == 0)
        return 0;
    pArg1->n38 = (unsigned short)sub_00000001429DE020(&pArg2->an32[pArg1->n1C]);
    return 1;
}
