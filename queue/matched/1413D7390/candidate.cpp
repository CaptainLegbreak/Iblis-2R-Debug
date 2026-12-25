// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1413D7390;
struct Object_1413D7390_1;
struct Object_1413D7390_10;
struct Object_1413D7390_11;
struct Object_1413D7390_12;
struct Object_1413D7390_13;
struct Object_1413D7390_14;
struct Object_1413D7390_15;
struct Object_1413D7390_16;
struct Object_1413D7390_17;
struct Object_1413D7390_2;
struct Object_1413D7390_3;
struct Object_1413D7390_4;
struct Object_1413D7390_5;
struct Object_1413D7390_6;
struct Object_1413D7390_7;
struct Object_1413D7390_8;
struct Object_1413D7390_9;
struct Object_1413D7390_17
{
    void* _unk0x00[7];
};
struct Object_1413D7390_16
{
    void* _unk0x00[6];
};
struct Object_1413D7390_15
{
    void* _unk0x00[2];
};
struct Object_1413D7390_14
{
    void* _unk0x00[2];
};
struct Object_1413D7390_13
{
    void* _unk0x00[2];
};
struct Object_1413D7390_12
{
    void* _unk0x00[2];
};
struct Object_1413D7390_11
{
    void* _unk0x00[7];
};
struct Object_1413D7390_10
{
    void* _unk0x00[6];
};
struct Object_1413D7390_9
{
    void* _unk0x00[2];
};
struct Object_1413D7390_8
{
    void* _unk0x00[2];
};
struct Object_1413D7390_7
{
    void* _unk0x00[2];
};
struct Object_1413D7390_6
{
    void* _unk0x00[2];
};
struct Object_1413D7390_5
{
    void* _unk0x00[2];
};
struct Object_1413D7390_4
{
    void* _unk0x00[2];
};
struct Object_1413D7390_3
{
    void* _unk0x00[2];
};
struct Object_1413D7390_2
{
    void* _unk0x00[2];
};
struct Object_1413D7390_1
{
    void* _unk0x00[2];
};
struct Object_1413D7390
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    long long* p18;                         // 0x18
};

void* sub_00000001406DD580(void*);   // 0x00000001406DD580
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void* sub_0000000141196DE0(void*, void*, void*, void*);   // 0x0000000141196DE0
void* sub_000000014124D3B0(void*);   // 0x000000014124D3B0
void* sub_000000014124DC60(void*);   // 0x000000014124DC60
void* sub_000000014124DF60(void*);   // 0x000000014124DF60
void* sub_000000014124E0A0(void*);   // 0x000000014124E0A0
void* sub_00000001412632A0(void*, void*, void*, void*);   // 0x00000001412632A0
void* sub_00000001412AED80(void*, void*);   // 0x00000001412AED80
void* sub_0000000141388020(void*, void*, long long);   // 0x0000000141388020
void* sub_0000000141388070(void*, void*, void*);   // 0x0000000141388070
void* sub_00000001413880C0(void*, void*, void*);   // 0x00000001413880C0
void* sub_00000001413E3310(void*, void*);   // 0x00000001413E3310
void* sub_00000001413E3390(void*, void*);   // 0x00000001413E3390

// 0x00000001413D7390
void* sub_00000001413D7390(Object_1413D7390* pArg1, void* pArg2)
{
    void* pLocal1;
    if (pArg1->p18)
    {
        Object_1406EB990* pLocal2 = *(Object_1406EB990**)sub_000000014124D3B0(&pArg1->n00);
        Object_1413D7390_1 tLocal3;
        void* pLocal4 = sub_00000001406EB990(pLocal2, &tLocal3);
        long long nLocal5 = *pArg1->p18;
        Object_1413D7390_2 tLocal6;
        Object_1413D7390_3 tLocal7;
        tLocal7 = *(Object_1413D7390_3*)sub_00000001413880C0(pLocal4, &tLocal6, (void*)nLocal5);
        Object_1413D7390_3 tLocal8;
        tLocal8 = tLocal7;
        Object_1406EB990* pLocal9 = *(Object_1406EB990**)sub_000000014124DC60(&pArg1->n00);
        Object_1413D7390_4 tLocal10;
        void* pLocal11 = sub_00000001406EB990(pLocal9, &tLocal10);
        long long nLocal12 = *pArg1->p18;
        Object_1413D7390_5 tLocal13;
        void* pLocal14 = sub_00000001413880C0(pLocal11, &tLocal13, (void*)nLocal12);
        void* pLocal15 = *(void**)sub_000000014124DF60(&pArg1->n00);
        Object_1413D7390_6 tLocal16;
        void* pLocal17 = sub_00000001413E3310(pLocal15, &tLocal16);
        long long nLocal18 = *pArg1->p18;
        Object_1413D7390_7 tLocal19;
        void* pLocal20 = sub_0000000141388020(pLocal17, &tLocal19, nLocal18);
        void* pLocal21 = *(void**)sub_000000014124E0A0(&pArg1->n00);
        Object_1413D7390_8 tLocal22;
        void* pLocal23 = sub_00000001413E3390(pLocal21, &tLocal22);
        long long nLocal24 = *pArg1->p18;
        Object_1413D7390_9 tLocal25;
        void* pLocal26 = sub_0000000141388070(pLocal23, &tLocal25, (void*)nLocal24);
        Object_1413D7390_10 tLocal27;
        void* pLocal28 = sub_00000001412632A0(&tLocal27, pLocal26, pLocal20, pLocal14);
        unsigned char nLocal29;
        void* pLocal30 = sub_00000001406DD580(&nLocal29);
        Object_1413D7390_3 tLocal31;
        tLocal31 = tLocal8;
        Object_1413D7390_11 tLocal32;
        pLocal1 = sub_0000000141196DE0(&tLocal32, &tLocal31, pLocal28, pLocal30);
    }
    else
    {
        Object_1413D7390_12 tLocal33 = {};
        Object_1413D7390_13 tLocal34 = {};
        Object_1413D7390_14 tLocal35 = {};
        Object_1413D7390_15 tLocal36 = {};
        Object_1413D7390_12 tLocal37;
        tLocal37 = tLocal33;
        Object_1413D7390_12 tLocal38;
        tLocal38 = tLocal37;
        Object_1413D7390_16 tLocal39;
        void* pLocal40 = sub_00000001412632A0(&tLocal39, &tLocal36, &tLocal35, &tLocal34);
        unsigned char nLocal41;
        void* pLocal42 = sub_00000001406DD580(&nLocal41);
        Object_1413D7390_12 tLocal43;
        tLocal43 = tLocal38;
        Object_1413D7390_17 tLocal44;
        pLocal1 = sub_0000000141196DE0(&tLocal44, &tLocal43, pLocal40, pLocal42);
    }
    void* pLocal45 = pLocal1;
    sub_00000001412AED80(pArg2, pLocal45);
    return pArg2;
}
