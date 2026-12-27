// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

enum class E8 : unsigned char {};
struct D2GameStrc;
struct Item_14088DDD0;
struct Object_140A0D9D0_1;
struct Object_140BC19F0;
struct Object_140BC19F0_1;
struct Object_140C8F930;
struct Object_140C903A0;
struct Object_140BB52B0;
struct Object_140BB52B0_1;
struct Object_140BB52B0_2;
struct Object_140BB52B0_3;
struct Object_140BB52B0_4;
struct Object_140BB52B0_5;
struct Object_140BB52B0_6;
struct Object_140BB52B0_7;
struct Range_140BC1360
{
    Range_140BC1360() = default;
    Range_140BC1360(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
// std::initializer_list, written out: the list's three numbers stand among the ordinary locals in the original
struct List_140BC1450
{
    List_140BC1450(const Range_140BC1360*, const Range_140BC1360*);   // 0x0000000140BC1450
    const void* p00;
    const void* p08;
};
struct Extra2_140BC1360
{
    Extra2_140BC1360();   // 0x0000000140A18E30
};
struct Object_140BB52B0
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    E8 n106;                            // 0x106
    char _unk0x107[0x1A4D1];
    unsigned char n1A5D8;               // 0x1A5D8
};
struct Object_140BB52B0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x697];
    int n6F8;                           // 0x6F8
    char _unk0x6FC[0x4];
};
struct Object_140BB52B0_2
{
    long long _unk0x00[1];
};
struct Object_140BB52B0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_140BB52B0_4
{
    int n00;                            // 0x00
};
struct Object_140BB52B0_5
{
    long long _unk0x00[8];
};
struct Object_140BB52B0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x5F];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
};
struct Object_140BB52B0_7
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    int n0C;                            // 0x0C
};

struct Static_140366B60
{
    Static_140366B60(void*);   // 0x0000000140366B60
    void* _unk0x00[1];
};
struct Vector_14088DDD0
{
    Item_14088DDD0& EmplaceBack();   // 0x0000000140A16B70
    void* _unk0x00[1];
};
struct RawArray_140078550
{
    ~RawArray_140078550();   // 0x0000000140386C60
    void* _unk0x00[1];
};
void sub_0000000140386F30(void*);   // 0x0000000140386F30
void sub_0000000140387680(void*);   // 0x0000000140387680
int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
int sub_0000000140A0D700(unsigned char, int);   // 0x0000000140A0D700
void* sub_0000000140A0D740(void*, unsigned char, int, void*);   // 0x0000000140A0D740
void* sub_0000000140A0D9D0(Object_140A0D9D0_1*, unsigned char, int);   // 0x0000000140A0D9D0
void* sub_0000000140A0DEF0(unsigned char, int);   // 0x0000000140A0DEF0
void* sub_0000000140A16A80(void*);   // 0x0000000140A16A80
void* D2DesecratedModsStrc(void*);   // 0x0000000140A19250
void* Array_140A194A0(void*);   // 0x0000000140A194A0
void* sub_0000000140A1B430(void*, void*);   // 0x0000000140A1B430
void sub_0000000140BA3300(void*, void*);   // 0x0000000140BA3300
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
void* sub_0000000140BC0420(void*, void*, void*);   // 0x0000000140BC0420
void sub_0000000140BC1360(void*, List_140BC1450, const Extra2_140BC1360&);   // 0x0000000140BC1360
// iblis: differs a list of elements is passed
void* sub_0000000140BC19F0(Object_140BC19F0*, Object_140BC19F0_1*);   // 0x0000000140BC19F0
bool sub_0000000140BC4500(void*);   // 0x0000000140BC4500
void* sub_0000000140BC4C00(void*);   // 0x0000000140BC4C00
bool sub_0000000140C8F820(D2GameStrc*, int);   // 0x0000000140C8F820
bool sub_0000000140C8F930(Object_140C8F930*, E8, void*, int, int, void*);   // 0x0000000140C8F930
bool sub_0000000140C8FED0(D2GameStrc*, int);   // 0x0000000140C8FED0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C903A0(Object_140C903A0*);   // 0x0000000140C903A0
void sub_0000000140CCBC20(void*);   // 0x0000000140CCBC20
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" unsigned long long strlen(const char*);
extern "C" char* strtok(char*, const char*);

// 0x0000000140BB52B0
int sub_0000000140BB52B0(Object_140BB52B0* pArg1, void* pArg2, void* pArg3)
{
    static Static_140366B60 s_t149E9F210((void*)"DebugCheat");
    unsigned long long nLocal1 = strlen((const char*)pArg3);
    if (nLocal1 >= 78)
    {
        nLocal1 = 78;
    }
    unsigned char aLocal2[80];
    sub_0000000140BC0420(aLocal2, pArg3, (void*)(nLocal1 + 1));
    aLocal2[(nLocal1 + 1)] = 0;
    void* pLocal3 = strtok((char*)aLocal2, " =,");
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : 0;
    pLocal3 = strtok(0, " =,");
    int nLocal5 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : -1;
    pLocal3 = strtok(0, " =,");
    int nLocal6 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : -1;
    pLocal3 = strtok(0, " =,");
    int nLocal7 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : -1;
    pLocal3 = strtok(0, " =,");
    int nLocal8 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : -1;
    pLocal3 = strtok(0, " =,");
    int nLocal9 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : -1;
    pLocal3 = strtok(0, " =,");
    int nLocal10 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : 0;
    if (pArg1->n106 == (E8)1 && nLocal4 >= 109)
    {
        return 0;
    }
    if (nLocal4 < DataTablesGetNumLevels((unsigned char)pArg1->n106) && nLocal4 > 0)
    {
        unsigned char nLocal11 = 0;
        if (!sub_0000000140C8F820((D2GameStrc*)pArg1, nLocal4))
        {
            Object_140BB52B0_1 tLocal12;
            tLocal12.n00 = 1;
            tLocal12.n04 = 1;
            tLocal12.n08 = 0;
            tLocal12.n0C = 1;
            tLocal12.n10 = 0;
            tLocal12.f14 = 0.0f;
            tLocal12.f18 = 0.0f;
            Array_140A194A0(&tLocal12.n20);
            D2DesecratedModsStrc(&tLocal12.n60);
            tLocal12.n6F8 = 0;
            void* pLocal13 = sub_0000000140A0DEF0((unsigned char)pArg1->n106, nLocal4);
            if (pLocal13)
            {
                Object_140BB52B0_3* pLocal14 = (Object_140BB52B0_3*)sub_0000000140A0D9D0((Object_140A0D9D0_1*)pLocal13, (unsigned char)pArg1->n106, pArg1->n104);
                if (!sub_0000000140BC4500(&pArg1->n1A5D8))
                {
                    void* pLocal15 = sub_0000000140BA5230(pArg1);
                    int nLocal16 = pArg1->n104;
                    unsigned char nLocal17 = (unsigned char)pArg1->n106;
                    Object_140BB52B0_2 tLocal18;
                    sub_0000000140BA3300(&pArg1->n1A5D8, sub_0000000140A0D740(&tLocal18, nLocal17, nLocal16, pLocal15));
                    sub_0000000140386F30(&tLocal18);
                }
                void* pLocal19 = &tLocal12;
                sub_0000000140BC19F0((Object_140BC19F0*)pLocal19, (Object_140BC19F0_1*)pLocal14);
                tLocal12.n08 = nLocal5 < 0 ? pLocal14->n08 : nLocal5;
                tLocal12.n10 = nLocal6 < 0 ? pLocal14->n10 : nLocal6;
                tLocal12.n0C = nLocal7 < 0 ? pLocal14->n0C : nLocal7;
                tLocal12.n00 = nLocal8 < 0 ? pLocal14->n00 : nLocal8;
                tLocal12.n04 = nLocal9 < 0 ? pLocal14->n04 : nLocal9;
                tLocal12.n6F8 = ((Object_140BB52B0_4*)sub_0000000140BC4C00(&pArg1->n1A5D8))->n00;
            }
            else
            {
                int aLocal20[] = { 2, 2, 2 };
                tLocal12.n08 = nLocal5 < 0 ? aLocal20[(unsigned int)pArg1->n104] : nLocal5;
                int aLocal21[] = { 25, 25, 25 };
                tLocal12.n10 = nLocal6 < 0 ? aLocal21[(unsigned int)pArg1->n104] : nLocal6;
                int aLocal22[] = { 1, 1, 1 };
                tLocal12.n0C = nLocal7 < 0 ? aLocal22[(unsigned int)pArg1->n104] : nLocal7;
                int aLocal23[] = { 3, 40, 70 };
                tLocal12.n00 = nLocal8 < 0 ? aLocal23[(unsigned int)pArg1->n104] : nLocal8;
                int aLocal24[] = { 45, 71, 96 };
                tLocal12.n04 = nLocal9 < 0 ? aLocal24[(unsigned int)pArg1->n104] : nLocal9;
                float aLocal25[] = { 25.0f, 25.0f, 25.0f };
                tLocal12.f14 = aLocal25[(unsigned int)pArg1->n104];
                float aLocal26[] = { 5.0f, 5.0f, 5.0f };
                tLocal12.f18 = aLocal26[(unsigned int)pArg1->n104];
                Object_140BB52B0_5 tLocal27;
                Range_140BC1360 tRange;
                sub_0000000140BC1360(&tLocal27, List_140BC1450(&tRange, (tRange.n00 = 30, tRange.n04 = 50, tRange.n08 = 0, &tRange + 1)), Extra2_140BC1360());
                sub_0000000140A1B430((char*)&tLocal12 + 32, &tLocal27);
                int aLocal28[] = { 6, 6, 6 };
                tLocal12.n6F8 = aLocal28[(unsigned int)pArg1->n104];
                int nLocal29 = sub_0000000140A0D700((unsigned char)pArg1->n106, pArg1->n104);
                int nLocal30 = 1;
                for (; nLocal30 <= nLocal29; ++nLocal30)
                {
                    Object_140BB52B0_6* pLocal31 = (Object_140BB52B0_6*)&((Vector_14088DDD0*)((char*)&tLocal12 + 96))->EmplaceBack();
                    int aLocal32[] = { 100, 100, 100 };
                    pLocal31->n00 = aLocal32[(unsigned int)pArg1->n104] * nLocal30;
                    int aLocal33[] = { 10, 10, 10 };
                    pLocal31->n04 = aLocal33[(unsigned int)pArg1->n104] * nLocal30;
                    int aLocal34[] = { 3, 3, 3 };
                    pLocal31->n08 = aLocal34[(unsigned int)pArg1->n104] * nLocal30;
                    int aLocal35[] = { 50, 50, 50 };
                    pLocal31->n0C = aLocal35[(unsigned int)pArg1->n104] * nLocal30;
                    int aLocal36[] = { 5, 5, 5 };
                    pLocal31->n10 = aLocal36[(unsigned int)pArg1->n104] * nLocal30;
                    pLocal31->n88 = pArg1->n104 + 1;
                    pLocal31->n8C = pArg1->n104 + 1;
                    pLocal31->n18 = 0;
                    pLocal31->n1C = nLocal30;
                    pLocal31->n20 = nLocal30;
                    Object_140BB52B0_7* pLocal37 = (Object_140BB52B0_7*)sub_0000000140A16A80(&pLocal31->n28);
                    pLocal37->n00 = 1;
                    pLocal37->n0C = 1;
                }
                ((RawArray_140078550*)(&tLocal27))->RawArray_140078550::~RawArray_140078550();
            }
            sub_0000000140C903A0((Object_140C903A0*)pArg1);
            nLocal11 = (unsigned char)sub_0000000140C8F930((Object_140C8F930*)pArg1, (E8)2, &s_t149E9F210, nLocal4, nLocal10, &tLocal12);
            sub_0000000140387680(&tLocal12);
        }
        else
        {
            nLocal11 = (unsigned char)sub_0000000140C8FED0((D2GameStrc*)pArg1, nLocal4);
            sub_0000000140C903A0((Object_140C903A0*)pArg1);
        }
        sub_0000000140CCBC20(pArg1);
        return nLocal11;
    }
    return 0;
}
