// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_140933080;
struct Object_140933080_1;
struct Object_140933080_2;
struct Object_140933080_3;
struct Object_140933080_4;
struct Object_140933080_5;
struct Object_140933080
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x524];
    unsigned char nB65;                 // 0xB65
};
struct Object_140933080_1
{
    long long _unk0x00[98];
};
struct Object_140933080_2
{
    char n00;                           // 0x00
};
struct Object_140933080_3
{
    long long _unk0x00[98];
};
struct Object_140933080_4
{
    void* _unk0x00[1028];
};
struct Object_140933080_5
{
    long long _unk0x00[98];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140485370(void*, void*, void*);   // 0x0000000140485370
void sub_0000000140925290(unsigned char, void*, void*);   // 0x0000000140925290
void sub_0000000140932D00(unsigned char, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140932D00
void sub_0000000140932DC0(void*, void*, void*, void*);   // 0x0000000140932DC0
void sub_0000000140932FC0(unsigned char, void*, void*);   // 0x0000000140932FC0
void sub_0000000140944F20(void*);   // 0x0000000140944F20
void sub_0000000140947940(void*);   // 0x0000000140947940
void sub_0000000140947A00(void*);   // 0x0000000140947A00
void sub_00000001419D9950(void*, void*);   // 0x00000001419D9950

// 0x0000000140933080
void sub_0000000140933080(E8 nArg1, void* pArg2, Object_140933080_2* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    if (((Object_140933080*)GetGlobalInitParams())->n640)
    {
        Object_140933080_1 tLocal1;
        sub_0000000140485370(&tLocal1, pArg2, (void*)".txt");
        sub_0000000140932D00((unsigned char)nArg1, &tLocal1, pArg4, pArg5, pArg6, pArg7, (unsigned char)nArg1);
    }
    else
    {
        if (pArg3->n00)
        {
            Object_140933080_3 tLocal2;
            sub_0000000140485370(&tLocal2, pArg3, (void*)".bin");
            Object_140933080_4 tLocal3;
            sub_0000000140944F20(&tLocal3);
            sub_0000000140925290((unsigned char)nArg1, &tLocal2, &tLocal3);
            sub_0000000140932DC0(pArg2, &tLocal3, pArg6, pArg7);
            sub_0000000140947940(&tLocal3);
        }
        Object_140933080_5 tLocal4;
        sub_0000000140485370(&tLocal4, pArg2, (void*)".txt");
        sub_0000000140932FC0((unsigned char)nArg1, &tLocal4, pArg5);
    }
    if (((Object_140933080*)GetGlobalInitParams())->nB65 && nArg1 == (E8)3)
    {
        sub_00000001419D9950(pArg2, pArg5);
    }
    sub_0000000140947A00(pArg7);
}
