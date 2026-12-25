// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1413E42E0;
struct Object_1413E42E0_1;
struct Object_1413E42E0_10;
struct Object_1413E42E0_11;
struct Object_1413E42E0_12;
struct Object_1413E42E0_13;
struct Object_1413E42E0_2;
struct Object_1413E42E0_3;
struct Object_1413E42E0_4;
struct Object_1413E42E0_5;
struct Object_1413E42E0_6;
struct Object_1413E42E0_7;
struct Object_1413E42E0_8;
struct Object_1413E42E0_9;
struct Object_1413E42E0_13
{
    void* _unk0x00[7];
};
struct Object_1413E42E0_12
{
    void* _unk0x00[6];
};
struct Object_1413E42E0_11
{
    void* _unk0x00[2];
};
struct Object_1413E42E0_10
{
    void* _unk0x00[2];
};
struct Object_1413E42E0_9
{
    void* _unk0x00[2];
};
struct Object_1413E42E0_8
{
    void* _unk0x00[2];
};
struct Object_1413E42E0_7
{
    void* _unk0x00[7];
};
struct Object_1413E42E0_6
{
    void* _unk0x00[6];
};
struct Object_1413E42E0_5
{
    void* _unk0x00[2];
};
struct Object_1413E42E0_4
{
    void* _unk0x00[2];
};
struct Object_1413E42E0_3
{
    void* _unk0x00[2];
};
struct Object_1413E42E0_2
{
    void* _unk0x00[2];
};
struct Object_1413E42E0_1
{
    void* _unk0x00[2];
};
struct Object_1413E42E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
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
void* sub_00000001413E3310(void*, void*);   // 0x00000001413E3310
void* sub_00000001413E3390(void*, void*);   // 0x00000001413E3390

// 0x00000001413E42E0
void* sub_00000001413E42E0(Object_1413E42E0* pArg1, void* pArg2)
{
    void* pLocal1;
    if (pArg1->p18)
    {
        Object_1406EB990* pLocal2 = *(Object_1406EB990**)sub_000000014124D3B0(&pArg1->n00);
        Object_1413E42E0_1 tLocal3;
        Object_1413E42E0_2 tLocal4;
        tLocal4 = *(Object_1413E42E0_2*)sub_00000001406EB990(pLocal2, &tLocal3);
        Object_1413E42E0_2 tLocal5;
        tLocal5 = tLocal4;
        Object_1406EB990* pLocal6 = *(Object_1406EB990**)sub_000000014124DC60(&pArg1->n00);
        Object_1413E42E0_3 tLocal7;
        void* pLocal8 = sub_00000001406EB990(pLocal6, &tLocal7);
        void* pLocal9 = *(void**)sub_000000014124DF60(&pArg1->n00);
        Object_1413E42E0_4 tLocal10;
        void* pLocal11 = sub_00000001413E3310(pLocal9, &tLocal10);
        void* pLocal12 = *(void**)sub_000000014124E0A0(&pArg1->n00);
        Object_1413E42E0_5 tLocal13;
        void* pLocal14 = sub_00000001413E3390(pLocal12, &tLocal13);
        Object_1413E42E0_6 tLocal15;
        void* pLocal16 = sub_00000001412632A0(&tLocal15, pLocal14, pLocal11, pLocal8);
        unsigned char nLocal17;
        void* pLocal18 = sub_00000001406DD580(&nLocal17);
        Object_1413E42E0_2 tLocal19;
        tLocal19 = tLocal5;
        Object_1413E42E0_7 tLocal20;
        pLocal1 = sub_0000000141196DE0(&tLocal20, &tLocal19, pLocal16, pLocal18);
    }
    else
    {
        Object_1413E42E0_8 tLocal21 = {};
        Object_1413E42E0_9 tLocal22 = {};
        Object_1413E42E0_10 tLocal23 = {};
        Object_1413E42E0_11 tLocal24 = {};
        Object_1413E42E0_8 tLocal25;
        tLocal25 = tLocal21;
        Object_1413E42E0_8 tLocal26;
        tLocal26 = tLocal25;
        Object_1413E42E0_12 tLocal27;
        void* pLocal28 = sub_00000001412632A0(&tLocal27, &tLocal24, &tLocal23, &tLocal22);
        unsigned char nLocal29;
        void* pLocal30 = sub_00000001406DD580(&nLocal29);
        Object_1413E42E0_8 tLocal31;
        tLocal31 = tLocal26;
        Object_1413E42E0_13 tLocal32;
        pLocal1 = sub_0000000141196DE0(&tLocal32, &tLocal31, pLocal28, pLocal30);
    }
    void* pLocal33 = pLocal1;
    sub_00000001412AED80(pArg2, pLocal33);
    return pArg2;
}
