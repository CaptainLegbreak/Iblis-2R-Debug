// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_141133560;
struct Object_1416F8C40;
struct Object_1416FB400;
struct Object_1416FB400_1;
struct Object_1416FC530;
struct Object_1416F7430;
struct Object_1416F7430_1;
struct Object_1416F7430_2;
struct Object_1416F7430_3;
struct Object_1416F7430_4;
struct Object_1416F7430_5;
struct Object_1416F7430_6;
struct Object_1416F7430_7;
struct Object_1416F7430_8;
struct Object_1416F7430_9;
struct Object_1416F7430_10;
struct Object_1416F7430_11;
struct Object_1416F7430
{
    void* _unk0x00[2];
};
struct Object_1416F7430_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x7];
    unsigned char nD0;                  // 0xD0
};
struct Object_1416F7430_2
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_1416F7430_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1416F7430_4
{
    void* _unk0x00[2];
};
struct Object_1416F7430_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1416F7430_6
{
    unsigned int n00;                   // 0x00
};
struct Object_1416F7430_7
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_1416F7430_8
{
    void* p00;                          // 0x00
};
struct Object_1416F7430_9
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1416F7430_10
{
    void* _unk0x00[3];
};
struct Object_1416F7430_11
{
    void* _unk0x00[3];
};

struct Object_1416FB140
{
    void sub_00000001416FB140(int, void*);   // 0x00000001416FB140
    void* _unk0x00[1];
};
extern char g_0000000145FD03A0[];   // 0x0000000145FD03A0
extern char g_0000000145FD03C8[];   // 0x0000000145FD03C8
extern char g_000000014ADCA8A0[];   // 0x000000014ADCA8A0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
const unsigned long long& sub_0000000140352640(const unsigned long long&, const unsigned long long&);   // 0x0000000140352640
// iblis: differs references to sizes
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void sub_0000000141024E30(void*, void*);   // 0x0000000141024E30
void* sub_0000000141064A50(void*);   // 0x0000000141064A50
void sub_000000014109B230(void*, int);   // 0x000000014109B230
bool sub_0000000141133560(Object_141133560*, int);   // 0x0000000141133560
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
int sub_00000001416F8C40(Object_1416F8C40*, Object_1416F8C40*, int, unsigned char);   // 0x00000001416F8C40
void* sub_00000001416F8FB0(void*);   // 0x00000001416F8FB0
void* sub_00000001416F9940(void*, void*);   // 0x00000001416F9940
void sub_00000001416F9980(void*, void*);   // 0x00000001416F9980
void sub_00000001416FA180(void*);   // 0x00000001416FA180
void sub_00000001416FA430(void*);   // 0x00000001416FA430
void sub_00000001416FA8D0(void*, void*);   // 0x00000001416FA8D0
void sub_00000001416FB400(Object_1416FB400_1*, Object_1416FB400*);   // 0x00000001416FB400
void* sub_00000001416FC530(Object_1416FC530*);   // 0x00000001416FC530
void* sub_00000001416FC6B0(void*);   // 0x00000001416FC6B0
void* sub_00000001416FC770(void*);   // 0x00000001416FC770
void* sub_00000001416FC790(void*);   // 0x00000001416FC790
void sub_00000001416FC8B0(void*);   // 0x00000001416FC8B0
bool sub_00000001416FCAA0(void*);   // 0x00000001416FCAA0
bool sub_00000001416FCAE0(void*);   // 0x00000001416FCAE0
void* sub_00000001416FCB20(void*);   // 0x00000001416FCB20
void* sub_00000001416FCB40(void*);   // 0x00000001416FCB40
void sub_00000001416FCB60(void*, void*, void*);   // 0x00000001416FCB60
void sub_00000001416FCCE0(void*);   // 0x00000001416FCCE0
unsigned long long sub_00000001416FD040(void*);   // 0x00000001416FD040
// iblis: differs a size
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

namespace EntitySystem { void ExecuteDeferredOperations(Object_1416F7430_1* pArg1); }
// 0x00000001416F7430
void EntitySystem::ExecuteDeferredOperations(Object_1416F7430_1* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(pArg1);
    sub_0000000141024E30((void*)"Entities", sub_00000001416FC530((Object_1416FC530*)pLocal1));
    Object_1416F7430 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000145FD03A0, 1);
    void* pLocal3;
    sub_00000001416F9940(&pLocal3, &pArg1->nC8);
    void* pLocal4 = &pArg1->nD0;
    Object_1416F7430_2* pLocal5 = (Object_1416F7430_2*)sub_00000001416FC770(pLocal4);
    void* pLocal6 = sub_00000001416FCB20(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_1416F7430_2*)(&pLocal5->n50))
    {
        Object_1416F7430_3* pLocal7 = (Object_1416F7430_3*)pLocal5;
        if (pLocal7->n00 || sub_0000000141133560((Object_141133560*)pLocal1, pLocal7->n04))
        {
            void* pLocal8 = &pLocal7->n08;
            ((Object_1416FB140*)pLocal8)->sub_00000001416FB140(pLocal7->n04, pLocal1);
        }
    }
    sub_00000001416FC8B0(&pArg1->nD0);
    sub_00000001416FA180(&pLocal3);
    sub_000000014033AAB0(&tLocal2);
    Object_1416F7430_4 tLocal9;
    ZoneScoped((Object_14033A3B0*)(&tLocal9), g_0000000145FD03C8, 1);
    Object_1416F7430_5 tLocal11 = {};
    unsigned char nLocal10 = tLocal11.n00;
    unsigned char nLocal12 = nLocal10;
    void* pLocal13 = sub_00000001416FCB40(g_000000014ADCA8A0);
    void* pLocal14 = sub_00000001416FC790(g_000000014ADCA8A0);
    unsigned int nLocal15 = sub_00000001416F8C40((Object_1416F8C40*)pLocal14, (Object_1416F8C40*)pLocal13, 0, nLocal12);
    int nLocal16;
    if (nLocal15 < 0x1800)
    {
        nLocal16 = 50;
    }
    else
    {
        nLocal16 = nLocal15 - 0x1706;
        LogWrite("EntitySystem", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\D2EntitySystem.cpp", 124, "Entity deletion \"panic\" threshold crossed. %u pending deletions, %u will be processed this frame.", nLocal15, nLocal16);
    }
    unsigned long long nLocal17 = (unsigned long long)((Object_1416F7430_6*)sub_0000000140344000(&nLocal16, &nLocal15))->n00;
    while (nLocal17 > 0 && !sub_00000001416FCAA0(g_000000014ADCA8A0))
    {
        Object_1416F7430_7 tLocal18;
        sub_0000000141064A50(&tLocal18);
        sub_00000001416F9980(&tLocal18.n18, 0);
        void* pLocal19 = sub_00000001416FC6B0(g_000000014ADCA8A0);
        sub_00000001416FB400((Object_1416FB400_1*)pLocal19, (Object_1416FB400*)(&tLocal18));
        sub_00000001416FCCE0(g_000000014ADCA8A0);
        void* pLocal20 = &tLocal18;
        void* pLocal22 = (int*)sub_000000014068AEE0(pLocal20) - sub_0000000140352640(nLocal17, sub_00000001416FD040(pLocal20));
        nLocal17 -= (long long)((char*)sub_000000014068AEE0(pLocal20) - (char*)pLocal22) >> 2;
        Object_1416F7430_9* pLocal23 = (Object_1416F7430_9*)pLocal22;
        for (; pLocal23 != sub_000000014068AEE0(pLocal20); pLocal23 = (Object_1416F7430_9*)(&pLocal23->n04))
        {
            if (sub_0000000141133560((Object_141133560*)pLocal1, pLocal23->n00))
            {
                sub_000000014109B230(pLocal1, pLocal23->n00);
            }
        }
        sub_00000001416FCB60(pLocal20, pLocal22, sub_000000014068AEE0(pLocal20));
        if (sub_00000001416FCAE0(pLocal20))
        {
            Object_1416F7430_10 tLocal24;
            sub_0000000141064A50(&tLocal24);
            Object_1416F7430_11 tLocal25;
            sub_00000001416F9980(&tLocal25, 0);
            sub_00000001416FA8D0(&tLocal18, &tLocal24);
            sub_00000001416FA430(&tLocal24);
        }
        else
        {
            void* pLocal26 = sub_00000001416F8FB0(g_000000014ADCA8A0);
            sub_00000001416FB400((Object_1416FB400_1*)pLocal26, (Object_1416FB400*)(&tLocal18));
        }
        sub_00000001416FA430(&tLocal18);
    }
    sub_000000014033AAB0(&tLocal9);
}
