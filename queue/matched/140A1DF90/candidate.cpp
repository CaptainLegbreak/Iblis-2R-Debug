// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140A17690;
struct Object_140A25550_1;
struct Object_140A1DF90;
struct Object_140A1DF90_1;
struct Object_140A1DF90_2;
struct Object_140A1DF90_3;
struct Object_140A1DF90_4;
struct Object_140A1DF90_5;
struct Object_140A1DF90_6;
struct Object_140A1DF90_7;
struct Object_140A1DF90_8;
struct Object_140A1DF90_9;
struct Object_140A1DF90_10;
struct Object_140A1DF90_11;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_140A1DF90
{
    void* p00;                          // 0x00
};
struct Object_140A1DF90_1
{
    void* _unk0x00[3];
};
struct Object_140A1DF90_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_140A1DF90_10* p10;           // 0x10
    Object_140A1DF90_11* p18;           // 0x18
    void* p20;                          // 0x20
};
struct Object_140A1DF90_3
{
    Object_140A1DF90_3() = default;
    Object_140A1DF90_3(int, int, int);
    void* _unk0x00[3];
};
struct Object_140A1DF90_4
{
    void* _unk0x00[3];
};
struct Object_140A1DF90_5
{
    void* _unk0x00[3];
};
struct Object_140A1DF90_6
{
    void* _unk0x00[4];
};
struct Object_140A1DF90_7
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_140A1DF90_8
{
    void* _unk0x00[3];
};
struct Object_140A1DF90_9
{
    void* p00;                          // 0x00
};
struct Object_140A1DF90_10
{
    unsigned int n00;                   // 0x00
};
struct Object_140A1DF90_11
{
    unsigned int n00;                   // 0x00
};

struct Class_140A243D0
{
    Object_140A1DF90_3 sub_0000000140A243D0();   // 0x0000000140A243D0
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
void* sub_0000000140A17460(void*, void*, Temp);   // 0x0000000140A17460
void* sub_0000000140A17690(Object_140A17690*, Object_140A1DF90_3, void*, void*);   // 0x0000000140A17690
// iblis: differs a struct is passed by value
void* sub_0000000140A18750(void*, void*);   // 0x0000000140A18750
void* sub_0000000140A18AF0(void*, void*);   // 0x0000000140A18AF0
bool sub_0000000140A1C080(void*, void*);   // 0x0000000140A1C080
bool sub_0000000140A1C0D0(void*, void*);   // 0x0000000140A1C0D0
void* sub_0000000140A1C2A0(void*);   // 0x0000000140A1C2A0
void sub_0000000140A1C520(void*);   // 0x0000000140A1C520
void sub_0000000140A244D0(void*, void*);   // 0x0000000140A244D0
void* sub_0000000140A24650(void*);   // 0x0000000140A24650
void* sub_0000000140A24A90(void*, void*);   // 0x0000000140A24A90
void sub_0000000140A24B00(void*, void*);   // 0x0000000140A24B00
void* sub_0000000140A24C30(void*);   // 0x0000000140A24C30
void sub_0000000140A25550(Object_140A25550_1*, void*);   // 0x0000000140A25550
int sub_0000000140A26110(void*);   // 0x0000000140A26110

// 0x0000000140A1DF90
bool sub_0000000140A1DF90(Object_140A1DF90_2* pArg1, Object_140A1DF90_7* pArg2)
{
    Object_140A1DF90 tKeyTemp;
    Object_140A1DF90_3 tEnd;
    Object_140A1DF90_3 tEndCopy;
    Object_140A1DF90_3 tBegin;
    Object_140A1DF90_3 tBeginCopy;
    Object_140A1DF90_3 tLast;
    Object_140A1DF90_1 tIterator;
    void* pLocal1 = ((Object_140A1DF90*)sub_0000000140A18AF0(&tKeyTemp, pArg2))->p00;
    void* pLocal3 = pLocal1;
    void* pLocal4 = pArg1->p00;
    Object_140A1DF90_4 tLocal5;
    tEnd = *(Object_140A1DF90_3*)sub_0000000140A24A90(pLocal4, &tLocal5);
    tEndCopy = tEnd;
    void* pLocal6 = pArg1->p00;
    tBegin = ((Class_140A243D0*)pLocal6)->sub_0000000140A243D0();
    tBeginCopy = tBegin;
    tLast = tEndCopy;
    Object_140A1DF90_5 tLocal7;
    sub_0000000140A17690((Object_140A17690*)(&tLocal7), tBeginCopy, &tLast, pLocal3);
    void* pLocal8 = pArg1->p00;
    Object_140A1DF90_6 tLocal9;
    if (sub_0000000140A1C080(&tLocal7, sub_0000000140A24A90(pLocal8, &tLocal9)))
    {
        return true;
    }
    unsigned int nLocal10 = sub_0000000140A26110(&pArg2->n88);
    if (nLocal10 <= 0)
    {
        return true;
    }
    unsigned int nLocal11 = 0;
    void* pLocal12 = pArg1->p08;
    sub_0000000140A244D0(pLocal12, &tIterator);
    Object_140A1DF90_8 tLocal13;
    sub_0000000140A24B00(pLocal12, &tLocal13);
    for (; sub_0000000140A1C0D0(&tIterator, &tLocal13); sub_0000000140A1C520(&tIterator))
    {
        void* pLocal14 = sub_0000000140A1C2A0(&tIterator);
        Object_140A1DF90 tNameTemp;
        Temp tKey = *(Temp*)sub_0000000140A18750(&tNameTemp, pLocal14);
        Temp tSearched = tKey;
        if (sub_0000000140A17460(sub_0000000140A24650(&pArg2->n88), sub_0000000140A24C30(&pArg2->n88), tSearched) != sub_0000000140A24C30(&pArg2->n88))
        {
            ++nLocal11;
        }
    }
    float fLocal16 = (float)nLocal11 / (float)nLocal10;
    if (pArg1->p10->n00 > 0 && fLocal16 >= (float)pArg1->p10->n00 / 100.0f)
    {
        return true;
    }
    else
    {
        if (pArg1->p18->n00 > 0 && fLocal16 >= (float)pArg1->p18->n00 / 100.0f)
        {
            void* pLocal17 = pArg1->p20;
            sub_0000000140A25550((Object_140A25550_1*)pLocal17, pArg2);
            return true;
        }
    }
    return false;
}
