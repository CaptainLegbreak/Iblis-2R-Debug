// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C39E0;
struct sub_0000000140362550_Pair;
struct Object_1457E1000;
struct Object_1457E1000_1;
struct Object_1457E1000_2;
struct Object_1457E1000_3;
struct Object_1457E1000_4;
struct Object_1457E1000_5;
struct Object_1457E1000_6;
struct Object_1457E1000_7;
struct Object_1457E1000
{
    long long _unk0x00[5];
};
struct Object_1457E1000_1
{
    char n00;                           // 0x00
};
struct Object_1457E1000_2
{
    long long _unk0x00[5];
};
struct Object_1457E1000_3
{
    long long _unk0x00[5];
};
struct Object_1457E1000_4
{
    long long _unk0x00[5];
};
struct Object_1457E1000_5
{
    long long _unk0x00[5];
};
struct Object_1457E1000_6
{
    long long _unk0x00[5];
};
struct Object_1457E1000_7
{
    long long _unk0x00[5];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* c_str(void*);   // 0x000000014033DC20
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403C0520(void*);   // 0x00000001403C0520
void* sub_00000001403C39E0(Object_1403C39E0*, void*);   // 0x00000001403C39E0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
bool sub_00000001437975D0(void*);   // 0x00000001437975D0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
void* sub_00000001457D2340(void*, void*, ...);   // 0x00000001457D2340
void sub_00000001457E0AD0(sub_0000000140362550_Pair*, sub_0000000140362550_Pair*);   // 0x00000001457E0AD0

// 0x00000001457E1000
void sub_00000001457E1000(void* pArg1)
{
    Object_1457E1000 tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg1);
    void* pLocal2;
    if (((Object_1457E1000_1*)sub_00000001403C0520(sub_00000001403C39E0((Object_1403C39E0*)(&tLocal1), &pLocal2)))->n00 != 92)
    {
        sub_00000001403D8E40(&tLocal1, 92);
    }
    Object_1457E1000_2 tLocal3;
    sub_00000001457D2340(&tLocal3, (void*)"%c%s%c", 92, (void*)"Telemetry", 92);
    Object_1457E1000_4 tLocal5;
    Object_1457E1000_3 tLocal4;
    sub_0000000140335390(&tLocal4, sub_00000001408F06E0(sub_000000014144B080(&tLocal5, &tLocal1, (void*)"Blizzard Entertainment"), &tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal5));
    Object_1457E1000_5 tLocal6;
    Object_1457E1000_6 tLocal7;
    sub_0000000140335390(&tLocal6, sub_00000001408F06E0(sub_000000014144B080(&tLocal7, &tLocal1, (void*)"Battle.net"), &tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal7));
    if (sub_00000001437975D0(c_str(&tLocal6)))
    {
        sub_00000001457E0AD0((sub_0000000140362550_Pair*)(&tLocal6), (sub_0000000140362550_Pair*)(&tLocal4));
    }
    Object_1457E1000_7 tLocal8;
    String_000000014005D040(&tLocal6, sub_00000001408F06E0(sub_000000014144B080(&tLocal8, &tLocal1, (void*)"Blizzard"), &tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal8));
    if (sub_00000001437975D0(c_str(&tLocal6)))
    {
        sub_00000001457E0AD0((sub_0000000140362550_Pair*)(&tLocal6), (sub_0000000140362550_Pair*)(&tLocal4));
    }
    if (!sub_00000001437975D0(c_str(&tLocal4)))
    {
        int nLocal9 = sub_0000000143797690(c_str(&tLocal4), 0);
    }
    FreeBuffer(*(Buffer*)(&tLocal6));
    FreeBuffer(*(Buffer*)(&tLocal4));
    FreeBuffer(*(Buffer*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal1));
}
