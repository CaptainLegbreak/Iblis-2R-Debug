// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14498DC60;
struct Object_14498DCB0;
struct Object_144991030;
struct Object_144991030_1;
struct Object_144991030_2;
struct Object_144991030_3;
struct Object_144991030_4;
struct Object_144991030_5;
struct alignas(8) Object_144991030
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[1];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[7];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[3];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[5];
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[4];
};
struct alignas(8) Object_144991030_1
{
    void* _unk0x00[2];
};
struct alignas(8) Object_144991030_2
{
    long long _unk0x00[6];
};
struct Object_144991030_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct alignas(8) Object_144991030_4
{
    void* _unk0x00[5];
};
struct Object_144991030_5
{
    long long _unk0x00[2];
};

struct sub_000000014B8966A0_Static
{
    ~sub_000000014B8966A0_Static();   // 0x0000000144BC1930
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140C8B890
    void* _unk0x00[1];
};
extern char g_000000014900B954[];   // 0x000000014900B954
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_0000000143C79610(void*);   // 0x0000000143C79610
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void* sub_0000000143C940E0(void*);   // 0x0000000143C940E0
void* sub_0000000143D4BDE0(void*);   // 0x0000000143D4BDE0
bool sub_0000000143D4BE40(void*);   // 0x0000000143D4BE40
void* sub_0000000143D4C0E0(void*);   // 0x0000000143D4C0E0
void* sub_0000000143D4C120(void*);   // 0x0000000143D4C120
bool sub_0000000143D4C760(void*);   // 0x0000000143D4C760
bool sub_0000000143D4C7B0(void*);   // 0x0000000143D4C7B0
void* sub_0000000143D4CF40(void*);   // 0x0000000143D4CF40
void* sub_0000000143D4E570(void*);   // 0x0000000143D4E570
void* sub_0000000143DA7BB0(void*);   // 0x0000000143DA7BB0
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void sub_000000014483C810(void*, void*, void*);   // 0x000000014483C810
void* sub_000000014483D190(void*, void*, void*, void*);   // 0x000000014483D190
void* sub_00000001448527F0(void*, void*, void*);   // 0x00000001448527F0
void sub_00000001448530F0(void*, void*, void*);   // 0x00000001448530F0
void sub_0000000144862D90(void*);   // 0x0000000144862D90
bool sub_000000014498DC60(Object_14498DC60*);   // 0x000000014498DC60
bool sub_000000014498DCB0(Object_14498DCB0*, void*);   // 0x000000014498DCB0
void sub_0000000144990860(void*, int, void*);   // 0x0000000144990860
void sub_00000001449A05D0(void*, void*);   // 0x00000001449A05D0
void* sub_00000001449BC700(void*, void*, void*, void*, void*);   // 0x00000001449BC700
bool sub_0000000144A27210(void*, void*);   // 0x0000000144A27210
bool sub_0000000144A58B00(void*, void*);   // 0x0000000144A58B00
void* sub_0000000144A58DA0(void*, int);   // 0x0000000144A58DA0
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x0000000144991030
void sub_0000000144991030(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_000000014498DC60((Object_14498DC60*)pArg1))
    {
        return;
    }
    void* pLocal1 = sub_0000000143C940E0(sub_000000014480D3B0(pArg1));
    Object_144991030 tLocal2;
    sub_0000000144A58DA0(&tLocal2.nB0, 7);
    Object_144991030_1 tLocal3;
    sub_0000000143DA7BB0(&tLocal3);
    void* pLocal4 = sub_000000014483D190(pLocal1, pArg2, &tLocal2.nB0, &tLocal3);
    if (!pLocal4 || !sub_0000000143D4C7B0(sub_0000000143D4E570(pLocal4)))
    {
        sub_00000001416FDD60(&tLocal3);
        ((sub_000000014B8966A0_Static*)(&tLocal2.nB0))->sub_000000014B8966A0_Static::~sub_000000014B8966A0_Static();
        return;
    }
    sub_0000000144B4B120(&tLocal2.n90);
    if (!sub_0000000144A27210(sub_0000000143D4C120(sub_0000000143D4E570(pLocal4)), &tLocal2.n90))
    {
        sub_0000000144B4B170(&tLocal2.n90);
        sub_00000001416FDD60(&tLocal3);
        ((sub_000000014B8966A0_Static*)(&tLocal2.nB0))->sub_000000014B8966A0_Static::~sub_000000014B8966A0_Static();
        return;
    }
    sub_0000000144862D90(&tLocal3);
    if (!sub_000000014498DCB0((Object_14498DCB0*)pArg1, &tLocal2.n90))
    {
        sub_0000000144B4B170(&tLocal2.n90);
        sub_00000001416FDD60(&tLocal3);
        ((sub_000000014B8966A0_Static*)(&tLocal2.nB0))->sub_000000014B8966A0_Static::~sub_000000014B8966A0_Static();
        return;
    }
    Object_144991030_2 tLocal5;
    sub_0000000144A58DA0(&tLocal5, 1);
    void* pLocal6 = pArg3;
    Object_144991030_3* pLocal7 = (Object_144991030_3*)sub_0000000143D4BDE0(pLocal6);
    void* pLocal8 = sub_0000000143D4C0E0(pLocal6);
    for (; pLocal7 != pLocal8; pLocal7 = (Object_144991030_3*)(&pLocal7->n28))
    {
        void* pLocal9 = pLocal7;
        if (sub_0000000144A58B00(sub_0000000143D4CF40(pLocal9), &tLocal5) && sub_0000000143D4C760(sub_0000000143D4E570(pLocal9)) && !sub_0000000143D4BE40(sub_0000000143D4E570(pLocal9)))
        {
            void* pLocal10 = &tLocal2.n50;
            void* pLocal11 = pArg1;
            void* pLocal12 = (void*)sub_0000000144990860;
            Object_144991030_4 tLocal13;
            sub_00000001449A05D0(&tLocal13, sub_00000001449BC700(pLocal10, &pLocal12, &pLocal11, g_000000014900B954, pArg2));
            unsigned char nLocal15;
            void* pLocal14 = sub_0000000143C79610(&nLocal15);
            sub_0000000144B4C650(&tLocal2.nE0, pArg2);
            *(Object_144991030_5*)(&tLocal2) = *(Object_144991030_5*)sub_00000001448527F0(&tLocal2.n40, &tLocal2.nE0, (void*)(&tLocal2 + 1));
            *(Object_144991030_5*)(&tLocal2.n18) = *(Object_144991030_5*)(&tLocal2);
            sub_00000001448530F0(&tLocal2.n28, &tLocal2.n18, pLocal14);
            sub_000000014483C810(pLocal1, &tLocal2.n28, &tLocal13);
            sub_0000000143C7C240(&tLocal2.n28);
            VectorDestructorIterator((long long)(&tLocal2.nE0), 40, 1, (void(*)(void*))sub_0000000144B4C600);
            ((Inner_141321170*)(&tLocal13))->Inner_141321170::~Inner_141321170();
            break;
        }
    }
    ((sub_000000014B8966A0_Static*)(&tLocal5))->sub_000000014B8966A0_Static::~sub_000000014B8966A0_Static();
    sub_0000000144B4B170(&tLocal2.n90);
    sub_00000001416FDD60(&tLocal3);
    ((sub_000000014B8966A0_Static*)(&tLocal2.nB0))->sub_000000014B8966A0_Static::~sub_000000014B8966A0_Static();
}
