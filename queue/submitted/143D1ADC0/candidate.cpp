// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140397DD0;
struct Object_14039A230;
struct Object_143D19E50;
struct Object_143D1B7C0;
struct Object_143D24D90_2;
struct Object_143D426B0;
struct Object_143D49A70;
struct Object_143D1ADC0;
struct Object_143D1ADC0_1;
struct Object_143D1ADC0_2;
struct Object_143D1ADC0_3;
struct Object_143D1ADC0_4;
struct Object_143D1ADC0_5;
struct Object_143D1ADC0_6;
struct Object_143D1ADC0_7;
struct Object_143D1ADC0_8;
struct Object_143D1ADC0_9;
struct Object_143D1ADC0_10;
struct Object_143D1ADC0_10;
struct Object_143D1ADC0_12;
struct Object_143D1ADC0_10;
struct Object_143D1ADC0_14;
struct Object_143D1ADC0_10;
struct Object_143D1ADC0_16;
struct Object_143D1ADC0_10;
struct Object_143D1ADC0_10;
struct Object_143D1ADC0_10;
struct Object_143D1ADC0_20;
struct Object_143D1ADC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1E187];
    unsigned char n1E188;               // 0x1E188
    char _unk0x1E189[0x4DC41F];
    unsigned char n4FA5A8;              // 0x4FA5A8
};
struct Object_143D1ADC0_1
{
    Object_143D1ADC0* p00;              // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143D1ADC0_2
{
    long long _unk0x00[7];
};
struct Object_143D1ADC0_3
{
    long long _unk0x00[5];
};
struct Object_143D1ADC0_4
{
    void* _unk0x00[2];
};
struct Object_143D1ADC0_5
{
    void* p00;                          // 0x00
};
struct Object_143D1ADC0_6
{
    long long _unk0x00[5];
};
struct Object_143D1ADC0_7
{
    long long _unk0x00[5];
};
struct Object_143D1ADC0_8
{
    long long _unk0x00[5];
};
struct Object_143D1ADC0_9
{
    void* _unk0x00[2];
};
struct Object_143D1ADC0_10
{
    void* _unk0x00[2];
};
struct Object_143D1ADC0_12
{
    void* _unk0x00[2];
};
struct Object_143D1ADC0_14
{
    void* _unk0x00[2];
};
struct Object_143D1ADC0_16
{
    void* _unk0x00[2];
};
struct Object_143D1ADC0_20
{
    long long _unk0x00[5];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_143D42830
{
    void* sub_0000000143D42830();   // 0x0000000143D42830
    void* _unk0x00[1];
};
struct Message_141086010
{
    ~Message_141086010();   // 0x0000000144B4C600
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140397DD0(Object_140397DD0*, unsigned char, void*);   // 0x0000000140397DD0
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
float sub_000000014060BF10(void*);   // 0x000000014060BF10
int sub_0000000140956860(void*, void*);   // 0x0000000140956860
void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void* sub_0000000143D19E50(Object_143D19E50*, void*);   // 0x0000000143D19E50
bool sub_0000000143D1B7C0(Object_143D1B7C0*, void*, void*, Object_143D49A70*);   // 0x0000000143D1B7C0
bool sub_0000000143D24D90(Object_143D24D90_2*, void*, long long*, long long*);   // 0x0000000143D24D90
void* sub_0000000143D2F7B0(void*, void*);   // 0x0000000143D2F7B0
void* sub_0000000143D31810(void*, void*);   // 0x0000000143D31810
void* sub_0000000143D3A240(void*, void*);   // 0x0000000143D3A240
void* sub_0000000143D3A3A0(void*, void*, void*);   // 0x0000000143D3A3A0
void sub_0000000143D3CF20(void*, void*);   // 0x0000000143D3CF20
void* sub_0000000143D40570(void*, void*);   // 0x0000000143D40570
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
bool sub_0000000143D48510(Object_143D49A70*, void*);   // 0x0000000143D48510
void* sub_0000000143D4BE60(void*);   // 0x0000000143D4BE60
void* sub_0000000143D4BE80(void*);   // 0x0000000143D4BE80

// 0x0000000143D1ADC0
void sub_0000000143D1ADC0(Object_143D1ADC0_1* pArg1, void* pArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    sub_0000000143D48510((Object_143D49A70*)pArg5, &pArg1->p00->n00);
    void* pLocal1 = sub_0000000140397DD0((Object_140397DD0*)pArg2, 35, 0);
    if (pLocal1 < (void*)30 || pLocal1 == (void*)-1)
    {
        Object_143D1ADC0_3 tLocal3;
        Object_143D1ADC0_2 tLocal2;
        sub_0000000143D3CF20(&tLocal2, substr((Object_14039A230*)pArg2, &tLocal3, 0, pLocal1));
        FreeBuffer(*(Buffer*)(&tLocal3));
        void* pLocal4 = pArg1->p00;
        Object_143D1ADC0_4 tLocal5;
        ((sub_00000001403C03E0_Pair*)(&tLocal2))->Make(&tLocal5);
        long long nLocal6;
        long long nLocal7;
        if (sub_0000000143D24D90((Object_143D24D90_2*)pLocal4, &tLocal5, &nLocal6, &nLocal7))
        {
            unsigned long long nLocal8 = (unsigned long long)nLocal6;
            for (; nLocal8 <= (unsigned long long)nLocal7; ++nLocal8)
            {
                bool nLocal9 = 1;
                void* pLocal10 = &pArg1->p00->n1E188;
                void* pLocal11 = &pArg1->p00->n4FA5A8;
                void* pLocal12 = ((Object_143D1ADC0_5*)sub_0000000142F0EFF0(pLocal11, (void*)nLocal8))->p00;
                void* pLocal13 = sub_0000000143D42310(pLocal10, pLocal12);
                if (sub_0000000143D426B0((Object_143D426B0*)pLocal13))
                {
                    if (nArg3)
                    {
                        void* pLocal14 = ((Object_143D42830*)pLocal13)->sub_0000000143D42830();
                        Object_143D1ADC0_6 tLocal15;
                        nLocal9 = sub_0000000143D3A3A0(sub_0000000143D4BE60(&pArg1->n08), sub_0000000143D4BE80(&pArg1->n08), sub_0000000143D19E50((Object_143D19E50*)pLocal14, &tLocal15)) == sub_0000000143D4BE80(&pArg1->n08);
                        ((Message_141086010*)(&tLocal15))->Message_141086010::~Message_141086010();
                    }
                    if (nLocal9 && pLocal1 != (void*)-1)
                    {
                        Object_143D1ADC0_7 tLocal16;
                        InlineString16(&tLocal16);
                        void* pLocal17 = pArg1->p00;
                        void* pLocal18 = ((Object_143D42830*)pLocal13)->sub_0000000143D42830();
                        Object_143D1ADC0_8 tLocal20;
                        void* pLocal19 = sub_0000000143D19E50((Object_143D19E50*)pLocal18, &tLocal20);
                        sub_0000000143D1B7C0((Object_143D1B7C0*)pLocal17, pLocal19, &tLocal16, (Object_143D49A70*)pArg5);
                        ((Message_141086010*)(&tLocal20))->Message_141086010::~Message_141086010();
                        Object_143D1ADC0_9 tLocal22;
                        void* pLocal21 = &tLocal22;
                        Object_143D1ADC0_10 tLocal23;
                        tLocal23 = *(Object_143D1ADC0_10*)sub_0000000143D31810(pLocal21, &tLocal16);
                        Object_143D1ADC0_10 tLocal25;
                        Object_143D1ADC0_12 tLocal24;
                        tLocal25 = *(Object_143D1ADC0_10*)sub_0000000143D40570(&tLocal24, &tLocal23);
                        Object_143D1ADC0_14 tLocal27;
                        void* pLocal26 = &tLocal27;
                        Object_143D1ADC0_10 tLocal28;
                        tLocal28 = *(Object_143D1ADC0_10*)sub_0000000143D2F7B0(pLocal26, pArg2);
                        Object_143D1ADC0_16 tLocal29;
                        Object_143D1ADC0_10 tLocal30;
                        tLocal30 = *(Object_143D1ADC0_10*)sub_0000000143D40570(&tLocal29, &tLocal28);
                        Object_143D1ADC0_10 tLocal31;
                        tLocal31 = tLocal25;
                        Object_143D1ADC0_10 tLocal32;
                        tLocal32 = tLocal30;
                        nLocal9 = !sub_0000000140956860(&tLocal32, &tLocal31);
                        FreeBuffer(*(Buffer*)(&tLocal16));
                    }
                    if (nLocal9)
                    {
                        void* pLocal33 = ((Object_143D42830*)pLocal13)->sub_0000000143D42830();
                        Object_143D1ADC0_20 tLocal34;
                        sub_0000000143D3A240(pArg4, sub_0000000143D19E50((Object_143D19E50*)pLocal33, &tLocal34));
                        ((Message_141086010*)(&tLocal34))->Message_141086010::~Message_141086010();
                    }
                }
            }
        }
        sub_000000014060BF10(&tLocal2);
    }
}
