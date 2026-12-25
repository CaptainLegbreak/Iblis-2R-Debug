// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_1457A3180;
struct Object_1457A31B0;
struct Object_1457A3210;
struct Object_14579E980;
struct Object_14579E980_1;
struct Object_14579E980_2;
struct Object_14579E980_3;
struct Object_14579E980_4;
struct Object_14579E980_5;
struct Object_14579E980_6;
struct Object_14579E980_7;
struct Object_14579E980_8;
struct Object_14579E980_9;
struct Object_14579E980_10;
struct Object_14579E980_11;
struct Object_14579E980
{
    long long _unk0x00[5];
};
struct Object_14579E980_1
{
    long long _unk0x00[5];
};
struct Object_14579E980_2
{
    long long _unk0x00[5];
};
struct Object_14579E980_3
{
    long long _unk0x00[5];
};
struct Object_14579E980_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14579E980_5
{
    long long _unk0x00[5];
};
struct Object_14579E980_6
{
    long long _unk0x00[5];
};
struct Object_14579E980_7
{
    long long _unk0x00[5];
};
struct Object_14579E980_8
{
    long long _unk0x00[5];
};
struct Object_14579E980_9
{
    void* _unk0x00[3];
};
struct Object_14579E980_10
{
    long long _unk0x00[5];
};
struct Object_14579E980_11
{
    long long _unk0x00[5];
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char g_000000014949B18F[];   // 0x000000014949B18F
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
int sub_0000000143AAF760(void*, void*, int);   // 0x0000000143AAF760
bool sub_000000014579FF20(LootFilterString*);   // 0x000000014579FF20
void sub_00000001457A3180(Object_1457A3180*);   // 0x00000001457A3180
void sub_00000001457A31B0(Object_1457A31B0*);   // 0x00000001457A31B0
void sub_00000001457A31E0(void*);   // 0x00000001457A31E0
void sub_00000001457A3210(Object_1457A3210*);   // 0x00000001457A3210
bool sub_00000001457A3650(void*);   // 0x00000001457A3650
void* sub_00000001457A3AB0(void*);   // 0x00000001457A3AB0
void sub_00000001457A4160(void*, int);   // 0x00000001457A4160
void sub_00000001457A41A0(void*, int);   // 0x00000001457A41A0
void sub_00000001457A44A0(void*, int);   // 0x00000001457A44A0
void sub_00000001457A4590(void*, void*);   // 0x00000001457A4590
void sub_00000001457A4640(void*, void*);   // 0x00000001457A4640
void* sub_00000001457D1D80(void*, void*, void*);   // 0x00000001457D1D80
void* sub_00000001457D2340(void*, void*, ...);   // 0x00000001457D2340
// iblis: differs the result is used here

// 0x000000014579E980
bool sub_000000014579E980(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        sub_00000001457A3180((Object_1457A3180*)pArg2);
        sub_00000001457A31B0((Object_1457A31B0*)pArg2);
        sub_00000001457A31E0(pArg2);
        sub_00000001457A3210((Object_1457A3210*)pArg2);
    }
    Object_14579E980 tLocal1;
    InlineString16(&tLocal1);
    Object_14579E980_1 tLocal2;
    D2Value1414FAA90Strc(&tLocal2, pArg1);
    Object_14579E980_2 tLocal3;
    InlineString16(&tLocal3);
    Object_14579E980_4* pLocal4 = (Object_14579E980_4*)sub_0000000140397DD0(&tLocal2, 43, 0);
    if (pLocal4 != (void*)-1)
    {
        Object_14579E980_3 tLocal5;
        String_000000014005D040(&tLocal3, sub_000000014039A230(&tLocal2, &tLocal5, &pLocal4->n01, (void*)0xFFFFFFFFFFFFFFFFULL));
        FreeBuffer(*(Buffer*)(&tLocal5));
        Object_14579E980_5 tLocal6;
        String_000000014005D040(&tLocal2, sub_000000014039A230(&tLocal2, &tLocal6, 0, pLocal4));
        FreeBuffer(*(Buffer*)(&tLocal6));
        sub_0000000140387B90((LootFilterString*)(&tLocal1), sub_000000014033DC20(&tLocal3));
    }
    pLocal4 = (Object_14579E980_4*)sub_0000000140397DD0(&tLocal2, 45, 0);
    if (pLocal4 != (void*)-1)
    {
        Object_14579E980_6 tLocal7;
        String_000000014005D040(&tLocal3, sub_000000014039A230(&tLocal2, &tLocal7, &pLocal4->n01, (void*)0xFFFFFFFFFFFFFFFFULL));
        FreeBuffer(*(Buffer*)(&tLocal7));
        Object_14579E980_7 tLocal8;
        String_000000014005D040(&tLocal2, sub_000000014039A230(&tLocal2, &tLocal8, 0, pLocal4));
        FreeBuffer(*(Buffer*)(&tLocal8));
        if (pArg2)
        {
            sub_00000001457A4640(pArg2, sub_000000014033DC20(&tLocal3));
        }
    }
    unsigned char nLocal10;
    Object_14579E980_8 tLocal9;
    sub_00000001403353E0(&tLocal9, (void const*)".", (unsigned long long)sub_0000000140335370(&nLocal10));
    Object_14579E980_9 tLocal11;
    sub_00000001457D1D80(&tLocal11, &tLocal2, &tLocal9);
    FreeBuffer(*(Buffer*)(&tLocal9));
    bool nLocal12 = sub_00000001403B8000(&tLocal11) >= (void*)2;
    if (sub_00000001403B8000(&tLocal11) > (void*)0)
    {
        if (sub_000000014579FF20((LootFilterString*)sub_00000001403C02D0(&tLocal11, 0)))
        {
            if (pArg2)
            {
                sub_00000001457A4160(pArg2, sub_0000000143AAF760(sub_000000014033DC20(sub_00000001403C02D0(&tLocal11, 0)), 0, 10));
            }
        }
        else
        {
            nLocal12 = 0;
        }
    }
    if (sub_00000001403B8000(&tLocal11) > (void*)1)
    {
        if (sub_000000014579FF20((LootFilterString*)sub_00000001403C02D0(&tLocal11, (void*)1)))
        {
            if (pArg2)
            {
                sub_00000001457A41A0(pArg2, sub_0000000143AAF760(sub_000000014033DC20(sub_00000001403C02D0(&tLocal11, (void*)1)), 0, 10));
            }
        }
        else
        {
            nLocal12 = 0;
        }
    }
    if (sub_00000001403B8000(&tLocal11) > (void*)2)
    {
        if (sub_000000014579FF20((LootFilterString*)sub_00000001403C02D0(&tLocal11, (void*)2)))
        {
            if (pArg2)
            {
                sub_00000001457A44A0(pArg2, sub_0000000143AAF760(sub_000000014033DC20(sub_00000001403C02D0(&tLocal11, (void*)2)), 0, 10));
            }
        }
        else
        {
            nLocal12 = 0;
        }
    }
    if (!sub_00000001403975D0(&tLocal1) && pArg2)
    {
        unsigned char nLocal14;
        void* pLocal13 = sub_0000000140335370(&nLocal14);
        Object_14579E980_10 tLocal15;
        sub_00000001403353E0(&tLocal15, sub_00000001457A3650(pArg2) ? sub_000000014033DC20(sub_00000001457A3AB0(pArg2)) : g_000000014949B18F, (unsigned long long)pLocal13);
        void* pLocal16 = sub_000000014033DC20(&tLocal1);
        void* pLocal17 = sub_000000014033DC20(&tLocal15);
        Object_14579E980_11 tLocal18;
        sub_00000001457A4590(pArg2, sub_00000001457D2340(&tLocal18, (void*)"%s+%s", pLocal17, pLocal16));
        FreeBuffer(*(Buffer*)(&tLocal18));
        FreeBuffer(*(Buffer*)(&tLocal15));
    }
    unsigned char nLocal19 = (unsigned char)nLocal12;
    ((SharedPtr_141472710*)(&tLocal11))->SharedPtr_141472710::~SharedPtr_141472710();
    FreeBuffer(*(Buffer*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal2));
    FreeBuffer(*(Buffer*)(&tLocal1));
    return *(bool*)&nLocal19;
}
