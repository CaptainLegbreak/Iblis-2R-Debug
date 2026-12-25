// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140339790;
struct Object_14038C1A0;
struct Object_1403B7FE0_1;
struct sub_000000014033A950_Object;
struct Object_1457E84B0;
struct Object_1457E84B0_1;
struct Object_1457E84B0_2;
struct Object_1457E84B0_3;
struct Object_1457E84B0_4;
struct Object_1457E84B0_5;
struct Object_1457E84B0_6;
struct Object_1457E84B0_7;
struct Object_1457E84B0_8;
struct Object_1457E84B0_9;
struct Object_1457E84B0_10;
struct Object_1457E84B0_11;
struct Object_1457E84B0_12;
struct Object_1457E84B0_13;
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[5];
};
struct Object_1457E84B0
{
    void* _unk0x00[3];
};
struct Object_1457E84B0_1
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x2B];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                  // 0x60
};
struct Object_1457E84B0_2
{
    void* _unk0x00[3];
};
struct Object_1457E84B0_3
{
    long long _unk0x00[5];
};
struct Object_1457E84B0_4
{
    long long _unk0x00[5];
};
struct Object_1457E84B0_5
{
    long long _unk0x00[5];
};
struct Object_1457E84B0_6
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1457E84B0_7
{
    long long _unk0x00[5];
};
struct Object_1457E84B0_8
{
    long long _unk0x00[5];
};
struct Object_1457E84B0_9
{
    long long _unk0x00[5];
};
struct Object_1457E84B0_10
{
    long long _unk0x00[5];
};
struct Object_1457E84B0_11
{
    long long _unk0x00[5];
};
struct Object_1457E84B0_12
{
    long long _unk0x00[12];
};
struct Object_1457E84B0_13
{
    long long _unk0x00[6];
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char g_00000001494ABD41[];   // 0x00000001494ABD41
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001403B5610(void*, void*);   // 0x00000001403B5610
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403B63D0(void*, void*);   // 0x00000001403B63D0
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
bool sub_00000001406085D0(void*, void*);   // 0x00000001406085D0
void* sub_0000000140FB0CC0(void*);   // 0x0000000140FB0CC0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
void sub_00000001435DA520(void*, void*, void*);   // 0x00000001435DA520
void sub_00000001435E1910(void*, void*);   // 0x00000001435E1910
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void* sub_00000001457D1C30(void*, void*, void*);   // 0x00000001457D1C30
void* sub_00000001457D20E0(void*, Object_140339790);   // 0x00000001457D20E0
// iblis: differs an object is passed by value
void* sub_00000001457E9360(void*, void*, unsigned char);   // 0x00000001457E9360
// iblis: differs the result is used here
void* sub_00000001457F4940(void*, void*, void*);   // 0x00000001457F4940

// 0x00000001457E84B0
void* sub_00000001457E84B0(Object_1457E84B0_1* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_1457E84B0 tLocal1;
    Array_14107D940(&tLocal1);
    void* pLocal2;
    Lock_143E5C680(&pLocal2, &pArg1->n58);
    if (!*(volatile bool*)&pArg1->n2C)
    {
        unsigned char nLocal3;
        String_143E5C680(pArg2, g_00000001494ABD41, (unsigned long long)Allocator_143E5C680(&nLocal3));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        ((SharedPtr_141472710*)(&tLocal1))->SharedPtr_141472710::~SharedPtr_141472710();
        return pArg2;
    }
    if (nArg3)
    {
        sub_00000001403965F0(&pArg1->n60);
    }
    if (!sub_00000001403975D0(&pArg1->n60))
    {
        D2Value1414FAA90Strc(pArg2, &pArg1->n60);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        ((SharedPtr_141472710*)(&tLocal1))->SharedPtr_141472710::~SharedPtr_141472710();
        return pArg2;
    }
    Object_1457E84B0_2 tLocal4;
    sub_00000001403B63D0(&tLocal1, sub_00000001457E9360(pArg1, &tLocal4, nArg3));
    ((SharedPtr_141472710*)(&tLocal4))->SharedPtr_141472710::~SharedPtr_141472710();
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    Object_1457E84B0_3 tLocal5;
    InlineString16(&tLocal5);
    if (!sub_00000001403C2DA0(&tLocal1))
    {
        if (sub_00000001403B8000(&tLocal1) > (void*)1)
        {
            void* pLocal6 = sub_00000001403B7FE0((Object_1403B7FE0_1*)(&tLocal1));
            void* pLocal7 = sub_00000001403B7FC0(&tLocal1);
            sub_00000001403B5610(pLocal7, pLocal6);
        }
        Object_1457E84B0_4 tLocal8;
        InlineString16(&tLocal8);
        Object_1457E84B0_5 tLocal9;
        String_000000014005D040(&tLocal8, sub_0000000140583050(sub_000000014376FAD0(&tLocal9, sub_00000001403B8000(&tLocal1)), (void*)":"));
        FreeBuffer(*(Buffer*)(&tLocal9));
        Object_1457E84B0_6* pLocal10 = (Object_1457E84B0_6*)sub_00000001403B7FC0(&tLocal1);
        for (; pLocal10 != sub_00000001403B7FE0((Object_1403B7FE0_1*)(&tLocal1)); pLocal10 = (Object_1457E84B0_6*)(&pLocal10->n28))
        {
            Object_1457E84B0_7 tLocal11;
            D2Value1414FAA90Strc(&tLocal11, pLocal10);
            if (!sub_00000001403975D0(&tLocal11))
            {
                Object_1457E84B0_8 tLocal12;
                unsigned char nLocal13;
                String_143E5C680(&tLocal12, (void const*)":- \r\n\t", (unsigned long long)Allocator_143E5C680(&nLocal13));
                Object_1457E84B0_9 tLocal14;
                String_000000014005D040(&tLocal11, sub_00000001457D1C30(&tLocal14, &tLocal11, &tLocal12));
                FreeBuffer(*(Buffer*)(&tLocal14));
                FreeBuffer(*(Buffer*)(&tLocal12));
                Object_1457E84B0_10 tLocal15;
                String_000000014005D040(&tLocal11, sub_00000001457D20E0(&tLocal15, Object_140339790(&tLocal11)));
                FreeBuffer(*(Buffer*)(&tLocal15));
                if (!sub_00000001403975D0(&tLocal11) && sub_00000001406085D0(&tLocal11, (void*)"000000000000"))
                {
                    Object_1457E84B0_11 tLocal16;
                    sub_000000014038C1A0(&tLocal8, (Object_14038C1A0*)sub_000000014144B080(&tLocal16, &tLocal11, (void*)":"));
                    FreeBuffer(*(Buffer*)(&tLocal16));
                }
            }
            FreeBuffer(*(Buffer*)(&tLocal11));
        }
        Object_1457E84B0_12 tLocal17;
        sub_0000000140FB0CC0(&tLocal17);
        void* pLocal18 = sub_000000014033EFC0(&tLocal8);
        void* pLocal19 = sub_000000014033DF70(&tLocal8);
        sub_00000001435DA520(&tLocal17, pLocal19, pLocal18);
        char aLocal20[16];
        sub_00000001435E1910(&tLocal17, aLocal20);
        Object_1457E84B0_13 tLocal21;
        String_000000014005D040(&tLocal5, sub_00000001457F4940(&tLocal21, aLocal20, (void*)16));
        FreeBuffer(*(Buffer*)(&tLocal21));
        FreeBuffer(*(Buffer*)(&tLocal8));
    }
    void* pLocal22;
    Lock_143E5C680(&pLocal22, &pArg1->n58);
    Erase(&pArg1->n60, &tLocal5);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal22));
    sub_0000000140335390(pArg2, &tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal5));
    ((SharedPtr_141472710*)(&tLocal1))->SharedPtr_141472710::~SharedPtr_141472710();
    return pArg2;
}
