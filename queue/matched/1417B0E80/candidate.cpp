// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417B0E80;
struct Object_1417B0E80_1;
struct Object_1417B0E80_10;
struct Object_1417B0E80_11;
struct Object_1417B0E80_12;
struct Object_1417B0E80_13;
struct Object_1417B0E80_14;
struct Object_1417B0E80_15;
struct Object_1417B0E80_16;
struct Object_1417B0E80_2;
struct Object_1417B0E80_3;
struct Object_1417B0E80_4;
struct Object_1417B0E80_5;
struct Object_1417B0E80_6;
struct Object_1417B0E80_7;
struct Object_1417B0E80_8;
struct Object_1417B0E80_9;
struct UnitDefinition;
struct Object_1417B0E80_16
{
    void* _unk0x00[4];
};
struct Object_1417B0E80_15
{
    void* _unk0x00[3];
};
struct Object_1417B0E80_14
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1417B0E80_13
{
    void* _unk0x00[3];
};
struct Object_1417B0E80_12
{
    void* _unk0x00[3];
};
struct Object_1417B0E80_11
{
    void* _unk0x00[2];
};
struct Object_1417B0E80_10
{
    void* _unk0x00[2];
};
struct Object_1417B0E80_9
{
    unsigned char n00;                      // 0x00
};
struct Object_1417B0E80_8
{
    void* _unk0x00[4];
};
struct Object_1417B0E80_7
{
    void* _unk0x00[3];
};
struct Object_1417B0E80_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1417B0E80_5
{
    void* _unk0x00[3];
};
struct Object_1417B0E80_4
{
    void* _unk0x00[3];
};
struct Object_1417B0E80_3
{
    void* _unk0x00[2];
};
struct Object_1417B0E80_2
{
    void* _unk0x00[2];
};
struct Object_1417B0E80_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1417B0E80
{
    void* _unk0x00[2];
};
struct UnitDefinition
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x187];
    unsigned char n190;                     // 0x190
};

extern char g_0000000145FE4710[];   // 0x0000000145FE4710
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140366F40(void*);   // 0x0000000140366F40
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001409453E0(void*);   // 0x00000001409453E0
void sub_00000001413F5030(void*, void*);   // 0x00000001413F5030
void* sub_00000001417776D0(void*, void*, unsigned char);   // 0x00000001417776D0
void* sub_0000000141777720(void*, void*, unsigned char);   // 0x0000000141777720
bool sub_00000001417B1D40(void*);   // 0x00000001417B1D40
int sub_00000001417B1E20(void*);   // 0x00000001417B1E20
void* sub_00000001417B72F0(void*, void*, void*, void*);   // 0x00000001417B72F0
void* sub_00000001417B7A10(void*, int);   // 0x00000001417B7A10
void* sub_00000001417B7A50(void*, int);   // 0x00000001417B7A50
bool sub_00000001417B9D20(void*, void*);   // 0x00000001417B9D20
void* sub_00000001417B9FF0(void*);   // 0x00000001417B9FF0
void* sub_00000001417BC400(void*, void*);   // 0x00000001417BC400
void* sub_00000001417BC4C0(void*, void*);   // 0x00000001417BC4C0
void* sub_00000001417BCCC0(void*, void*);   // 0x00000001417BCCC0
void* sub_00000001417BCD80(void*, void*);   // 0x00000001417BCD80
void* sub_00000001417BCF20(void*, void*);   // 0x00000001417BCF20
void* sub_00000001417BD5E0(void*, void*, void*);   // 0x00000001417BD5E0

// 0x00000001417B0E80
void LoadPartData(UnitDefinition* pArg1)
{
    Object_1417B0E80 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FE4710, 1);
    Object_1417B0E80_1 tLocal2 = {};
    void* pLocal3 = &pArg1->n08;
    void* pLocal4;
    sub_0000000141777720(pLocal3, &pLocal4, tLocal2.n00);
    void* pLocal5 = &pLocal4;
    Object_1417B0E80_2 tLocal6;
    sub_00000001417BC4C0(pLocal5, &tLocal6);
    Object_1417B0E80_3 tLocal7;
    sub_00000001417BCD80(pLocal5, &tLocal7);
    for (; sub_00000001406E5890(&tLocal6, &tLocal7); sub_00000001406E6B50(&tLocal6))
    {
        int nLocal8 = *(int*)sub_00000001406E6980(&tLocal6);
        void* pLocal9 = &pArg1->n08;
        void* pLocal10 = sub_00000001417B7A50(pLocal9, nLocal8);
        void* pLocal11 = &pArg1->n190;
        bool bLocal12 = sub_00000001417B1D40(pLocal10);
        Object_1417B0E80_4 tLocal13;
        sub_00000001417BD5E0(pLocal11, &tLocal13, &bLocal12);
        void* pLocal14 = &pArg1->n190;
        Object_1417B0E80_5 tLocal15;
        if (sub_00000001417B9D20(&tLocal13, sub_00000001417BCF20(pLocal14, &tLocal15)))
        {
            void* pLocal16 = &((Object_1417B0E80_6*)sub_00000001417B9FF0(&tLocal13))->n08;
            int nLocal17 = sub_00000001417B1E20(pLocal10);
            sub_00000001413F5030(pLocal16, &nLocal17);
        }
        else
        {
            Object_1417B0E80_7 tLocal18;
            sub_00000001409453E0(&tLocal18);
            int nLocal19 = sub_00000001417B1E20(pLocal10);
            sub_00000001413F5030(&tLocal18, &nLocal19);
            void* pLocal20 = &pArg1->n190;
            bool bLocal21 = sub_00000001417B1D40(pLocal10);
            Object_1417B0E80_8 tLocal22;
            sub_00000001417B72F0(pLocal20, &tLocal22, &bLocal21, &tLocal18);
            sub_0000000140366F40(&tLocal18);
        }
    }
    Object_1417B0E80_9 tLocal23 = {};
    void* pLocal24 = &pArg1->n08;
    void* pLocal25;
    sub_00000001417776D0(pLocal24, &pLocal25, tLocal23.n00);
    void* pLocal26 = &pLocal25;
    Object_1417B0E80_10 tLocal27;
    sub_00000001417BC400(pLocal26, &tLocal27);
    Object_1417B0E80_11 tLocal28;
    sub_00000001417BCCC0(pLocal26, &tLocal28);
    for (; sub_00000001406E5890(&tLocal27, &tLocal28); sub_00000001406E6B50(&tLocal27))
    {
        int nLocal29 = *(int*)sub_00000001406E6980(&tLocal27);
        void* pLocal30 = &pArg1->n08;
        void* pLocal31 = sub_00000001417B7A10(pLocal30, nLocal29);
        void* pLocal32 = &pArg1->n190;
        bool bLocal33 = sub_00000001417B1D40(pLocal31);
        Object_1417B0E80_12 tLocal34;
        sub_00000001417BD5E0(pLocal32, &tLocal34, &bLocal33);
        void* pLocal35 = &pArg1->n190;
        Object_1417B0E80_13 tLocal36;
        if (sub_00000001417B9D20(&tLocal34, sub_00000001417BCF20(pLocal35, &tLocal36)))
        {
            void* pLocal37 = &((Object_1417B0E80_14*)sub_00000001417B9FF0(&tLocal34))->n08;
            int nLocal38 = sub_00000001417B1E20(pLocal31);
            sub_00000001413F5030(pLocal37, &nLocal38);
        }
        else
        {
            Object_1417B0E80_15 tLocal39;
            sub_00000001409453E0(&tLocal39);
            int nLocal40 = sub_00000001417B1E20(pLocal31);
            sub_00000001413F5030(&tLocal39, &nLocal40);
            void* pLocal41 = &pArg1->n190;
            bool bLocal42 = sub_00000001417B1D40(pLocal31);
            Object_1417B0E80_16 tLocal43;
            sub_00000001417B72F0(pLocal41, &tLocal43, &bLocal42, &tLocal39);
            sub_0000000140366F40(&tLocal39);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
