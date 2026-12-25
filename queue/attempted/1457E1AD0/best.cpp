// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Element_1403C02D0;
struct Object_14038C1A0;
struct Object_1403C39E0;
struct Object_1457E1AD0;
struct Object_1457E1AD0_1;
struct Object_1457E1AD0_2;
struct Object_1457E1AD0_3;
struct Object_1457E1AD0_4;
struct Object_1457E1AD0_5;
struct Object_1457E1AD0_6;
struct Object_1457E1AD0_7;
struct Object_1457E1AD0
{
    long long _unk0x00[5];
};
struct Object_1457E1AD0_1
{
    char n00;                           // 0x00
};
struct Object_1457E1AD0_2
{
    long long _unk0x00[5];
};
struct Object_1457E1AD0_3
{
    char n00;                           // 0x00
};
struct Object_1457E1AD0_4
{
    long long _unk0x00[5];
};
struct Object_1457E1AD0_5
{
    void* _unk0x00[3];
};
struct Object_1457E1AD0_6
{
    long long _unk0x00[5];
};
struct Object_1457E1AD0_7
{
    long long _unk0x00[5];
};

struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char g_00000001494AAE87[];   // 0x00000001494AAE87
extern char g_00000001494AAE8E[];   // 0x00000001494AAE8E
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403C0520(void*);   // 0x00000001403C0520
void* sub_00000001403C39E0(Object_1403C39E0*, void*);   // 0x00000001403C39E0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_0000000140695990(void*, void*, void*);   // 0x0000000140695990
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
void* sub_00000001457D1D80(void*, void*, void*);   // 0x00000001457D1D80
bool sub_00000001457E12E0(void*);   // 0x00000001457E12E0
void* sub_00000001457E1310(void*, Object_14038C1A0*, unsigned char);   // 0x00000001457E1310

// 0x00000001457E1AD0
void sub_00000001457E1AD0(void* pArg1, unsigned char nArg2)
{
    if (sub_00000001403975D0(pArg1))
    {
        return;
    }
    Object_1457E1AD0 tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg1);
    if (((Object_1457E1AD0_1*)sub_000000014033AC50(&tLocal1, 0))->n00 != 92 && (sub_000000014033EFC0(&tLocal1) <= (void*)1 || ((Object_1457E1AD0_1*)sub_000000014033AC50(&tLocal1, (void*)1))->n00 != 58))
    {
        Object_1457E1AD0_2 tLocal2;
        String_000000014005D040(&tLocal1, sub_00000001457E1310(&tLocal2, (Object_14038C1A0*)pArg1, nArg2));
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
    void* pLocal3;
    if (((Object_1457E1AD0_3*)sub_00000001403C0520(sub_00000001403C39E0((Object_1403C39E0*)(&tLocal1), &pLocal3)))->n00 != 92)
    {
        sub_00000001403D8E40(&tLocal1, 92);
    }
    Object_1457E1AD0_4 tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, g_00000001494AAE87, (unsigned long long)sub_0000000140335370(&nLocal5));
    sub_00000001403D8E40(&tLocal4, 92);
    Object_1457E1AD0_5 tLocal6;
    sub_00000001457D1D80(&tLocal6, &tLocal1, &tLocal4);
    unsigned char nLocal8;
    Object_1457E1AD0_6 tLocal7;
    sub_00000001403353E0(&tLocal7, g_00000001494AAE8E, (unsigned long long)sub_0000000140335370(&nLocal8));
    unsigned long long nLocal9 = 0;
    for (; (void*)nLocal9 < sub_00000001403B8000(&tLocal6); ++nLocal9)
    {
        Object_1457E1AD0_7 tLocal10;
        sub_000000014038C1A0(&tLocal7, (Object_14038C1A0*)sub_0000000140695990(&tLocal10, &((Vector_1403C02D0*)(&tLocal6))->operator[](nLocal9), &tLocal4));
        FreeBuffer(*(Buffer*)(&tLocal10));
        if (!sub_00000001457E12E0(&tLocal7))
        {
            int nLocal11 = sub_0000000143797690(sub_000000014033DC20(&tLocal7), 0);
        }
    }
    FreeBuffer(*(Buffer*)(&tLocal7));
    ((SharedPtr_141472710*)(&tLocal6))->SharedPtr_141472710::~SharedPtr_141472710();
    FreeBuffer(*(Buffer*)(&tLocal4));
    FreeBuffer(*(Buffer*)(&tLocal1));
}
