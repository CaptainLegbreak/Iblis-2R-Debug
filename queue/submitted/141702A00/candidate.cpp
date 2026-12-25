// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DC370;
struct Object_1403DCAF0;
struct Object_1403DCC70;
struct Object_14044D980;
struct Object_1405338A0;
struct Object_1410907C0;
struct Object_1413EBED0;
struct Object_141542D30;
struct Object_141702A00;
struct Object_141702A00_1;
struct Object_141702A00_2;
struct Object_141702A00_3;
struct Object_141702A00_4;
struct Object_141702A00_5;
struct Object_141702A00_6;
struct Object_141702A00_7;
struct Object_141702A00_8;
struct Object_141702A00_9;
struct Object_141702A00_10;
struct Object_141702A00_11;
struct Object_141702A00_12;
struct Object_141702A00_13;
struct Object_141702A00
{
    void* _unk0x00[2];
};
struct Object_141702A00_1
{
    void* _unk0x00[2];
};
struct Object_141702A00_2
{
    void* p00;                          // 0x00
};
struct Object_141702A00_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_141702A00_4
{
    void* _unk0x00[5];
};
struct Object_141702A00_5
{
    void* _unk0x00[5];
};
struct Object_141702A00_6
{
    void* p00;                          // 0x00
};
struct Object_141702A00_7
{
    void* _unk0x00[5];
};
struct Object_141702A00_8
{
    void* _unk0x00[5];
};
struct Object_141702A00_9
{
    void* _unk0x00[5];
};
struct Object_141702A00_10
{
    void* _unk0x00[5];
};
struct Object_141702A00_11
{
    void* _unk0x00[5];
};
struct Object_141702A00_12
{
    void* _unk0x00[5];
};
struct Object_141702A00_13
{
    void* _unk0x00[6];
};

extern char g_0000000145FD95D0[];   // 0x0000000145FD95D0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001403D5C60(void*);   // 0x00000001403D5C60
int sub_00000001403DC370(Object_1403DC370*);   // 0x00000001403DC370
bool sub_00000001403DCAF0(Object_1403DCAF0*);   // 0x00000001403DCAF0
bool sub_00000001403DCC70(Object_1403DCC70*);   // 0x00000001403DCC70
int sub_000000014044D980(Object_14044D980*);   // 0x000000014044D980
bool sub_0000000140479A30(void*);   // 0x0000000140479A30
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_0000000140533620(void*);   // 0x0000000140533620
int sub_00000001405337A0(void*);   // 0x00000001405337A0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001405338A0(Object_1405338A0*);   // 0x00000001405338A0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410907C0(Object_1410907C0*, void*);   // 0x00000001410907C0
void* sub_0000000141092920(void*, void*);   // 0x0000000141092920
void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
int sub_0000000141094AE0(void*);   // 0x0000000141094AE0
bool sub_0000000141271870(void*, void*, void*);   // 0x0000000141271870
bool sub_00000001413842D0(void*);   // 0x00000001413842D0
void* sub_00000001413DF620(void**, void*, int);   // 0x00000001413DF620
int sub_00000001413EBED0(Object_1413EBED0**);   // 0x00000001413EBED0
void* sub_0000000141542D30(Object_141542D30**, void*);   // 0x0000000141542D30
void* sub_0000000141713A70(void*, void*);   // 0x0000000141713A70
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_000000014176D010(void*, void*, void*);   // 0x000000014176D010
bool sub_000000014176D130(void*, void*, void*);   // 0x000000014176D130
bool sub_000000014176D250(void*, void*, void*);   // 0x000000014176D250
bool sub_000000014176D370(void*, void*, void*);   // 0x000000014176D370
bool sub_000000014176D490(void*, void*, void*);   // 0x000000014176D490
void* sub_000000014177F640(void*, void*);   // 0x000000014177F640
void* sub_00000001417836D0(void*);   // 0x00000001417836D0
void sub_00000001417914B0(void*, void*);   // 0x00000001417914B0
void sub_0000000141794270(void*, void*);   // 0x0000000141794270
void sub_00000001417965A0(void*, void*, void*);   // 0x00000001417965A0
// iblis: differs the object is seen here through a placeholder type of this unit
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

namespace EntityContainerDefinition {
// 0x0000000141702A00
void Populate(void* pArg1, void* pArg2, void* pArg3)
{
    Object_141702A00 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145FD95D0, 1);
    void* pLocal2 = pArg3;
    void* pLocal3;
    sub_00000001417914B0(pLocal2, &pLocal3);
    void* pLocal4;
    sub_0000000141794270(pLocal2, &pLocal4);
    for (; sub_0000000140357020(&pLocal3, pLocal4); sub_00000001403D5C60(&pLocal3))
    {
        Object_141702A00_3* pLocal5 = (Object_141702A00_3*)sub_00000001417836D0(&pLocal3);
        void* pLocal7;
        void* pLocal6 = &pLocal7;
        Object_141702A00_1 tLocal9;
        void* pLocal8;
        sub_00000001413DF620(&pArg2, &pLocal8, sub_0000000141094AE0(sub_00000001410907C0((Object_1410907C0*)(&tLocal9), ((Object_141702A00_2*)sub_0000000141092920(pLocal6, sub_000000014035E1B0(&pLocal5->n00)))->p00)));
        void* pLocal10 = &pLocal8;
        if (sub_00000001413842D0(pLocal10))
        {
            unsigned char nLocal11 = 0;
            switch (sub_00000001403DC370((Object_1403DC370*)(&pLocal5->n10)))
            {
            case 3:
            {
                    Object_141702A00_4 tLocal13;
                void* pLocal12 = &tLocal13;
                    Object_141702A00_5 tLocal14;
                sub_00000001417965A0(pLocal10, &tLocal14, sub_000000014177F640(pLocal12, pArg1));
                    void* pLocal16;
                void* pLocal15 = &pLocal16;
                void* pLocal17 = &pLocal5->n10;
                void* pLocal18 = sub_00000001410370F0(pLocal17, pLocal15);
                    void* pLocal20;
                void* pLocal19 = ((Object_141702A00_6*)sub_0000000141542D30((Object_141542D30**)pLocal10, &pLocal20))->p00;
                void* pLocal21 = pLocal19;
                    Object_141702A00_7 tLocal23;
                void* pLocal22 = &tLocal23;
                void* pLocal24 = sub_0000000141713A70(pLocal22, &tLocal14);
                EntityContainerDefinition::Populate(pLocal24, pLocal21, pLocal18);
                    Object_141702A00_8 tLocal26;
                void* pLocal25 = &tLocal26;
                nLocal11 = (unsigned char)sub_000000014176D010(pLocal10, sub_000000014177F640(pLocal25, pArg1), &tLocal14);
                sub_0000000141094160(&tLocal14);
                break;
            }
            case 5:
            {
                void* pLocal27 = sub_000000014035E1B0(&pLocal5->n10);
                    Object_141702A00_9 tLocal29;
                void* pLocal28 = &tLocal29;
                nLocal11 = (unsigned char)sub_000000014176D370(pLocal10, sub_000000014177F640(pLocal28, pArg1), &pLocal27);
                break;
            }
            case 6:
            {
                if (sub_00000001403DCC70((Object_1403DCC70*)(&pLocal5->n10)))
                {
                    int nLocal30 = sub_00000001405337A0(&pLocal5->n10);
                        Object_141702A00_10 tLocal32;
                    void* pLocal31 = &tLocal32;
                    nLocal11 = (unsigned char)sub_0000000141271870(pLocal10, sub_000000014177F640(pLocal31, pArg1), &nLocal30);
                }
                if (!nLocal11 && sub_00000001403DCAF0((Object_1403DCAF0*)(&pLocal5->n10)))
                {
                    int nLocal33 = sub_000000014044D980((Object_14044D980*)(&pLocal5->n10));
                        Object_141702A00_11 tLocal35;
                    void* pLocal34 = &tLocal35;
                    nLocal11 = (unsigned char)sub_000000014176D130(pLocal10, sub_000000014177F640(pLocal34, pArg1), &nLocal33);
                }
                if (!nLocal11 && sub_00000001405338A0((Object_1405338A0*)(&pLocal5->n10)))
                {
                    float fLocal36 = sub_0000000140533620(&pLocal5->n10);
                        Object_141702A00_12 tLocal38;
                    void* pLocal37 = &tLocal38;
                    nLocal11 = (unsigned char)sub_000000014176D250(pLocal10, sub_000000014177F640(pLocal37, pArg1), &fLocal36);
                }
                break;
            }
            case 1:
            case 2:
            {
                unsigned char nLocal39 = (unsigned char)sub_0000000140479A30(&pLocal5->n10);
                    Object_141702A00_13 tLocal41;
                void* pLocal40 = &tLocal41;
                nLocal11 = (unsigned char)sub_000000014176D490(pLocal10, sub_000000014177F640(pLocal40, pArg1), &nLocal39);
            }
            }
            if (!nLocal11)
            {
                int nLocal42 = sub_00000001413EBED0((Object_1413EBED0**)(&pArg2));
                void* pLocal43 = sub_000000014035E1B0(&pLocal5->n00);
                LogWrite("EntityContainer", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp", 527, "Failed to set field %s on type %d", pLocal43, nLocal42);
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
    sub_00000001410941F0(pArg1);
    sub_0000000141035170(pArg3);
}
}
