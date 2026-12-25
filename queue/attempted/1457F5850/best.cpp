// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_1457F5850;
struct Object_1457F5850_1;
struct Object_1457F5850_2;
struct Object_1457F5850_3;
struct Object_1457F5850_4;
struct Object_1457F5850_5;
struct Object_1457F5850_6;
struct Object_1457F5850_7;
struct Object_1457F5850_8;
struct Object_1457F5850_9;
struct Object_1457F5850
{
    long long _unk0x00[5];
};
struct Object_1457F5850_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                  // 0x50
};
struct Object_1457F5850_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_1457F5850_3
{
    long long _unk0x00[5];
};
struct Object_1457F5850_4
{
    void* _unk0x00[3];
};
struct Object_1457F5850_5
{
    void* _unk0x00[3];
};
struct Object_1457F5850_6
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1457F5850_7
{
    long long _unk0x00[5];
};
struct Object_1457F5850_8
{
    long long _unk0x00[5];
};
struct Object_1457F5850_9
{
    long long _unk0x00[5];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477F60(void*);   // 0x0000000140477F60
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_000000014515C380(void*, void*);   // 0x000000014515C380
void* sub_000000014515C4F0(void*, void*);   // 0x000000014515C4F0

// 0x00000001457F5850
void* sub_00000001457F5850(void* pArg1, Object_1457F5850_1* pArg2)
{
    Object_1457F5850 tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"HttpRequest: ", (unsigned long long)sub_0000000140335370(&nLocal2));
    if (pArg2->n00 == 1)
    {
        sub_00000001403FEA90(&tLocal1, (void*)"GET");
    }
    else
    {
        sub_00000001403FEA90(&tLocal1, (void*)"POST");
    }
    Object_1457F5850_2* pLocal3 = 0;
    pLocal3 = (Object_1457F5850_2*)(long long)(pArg2->n00 == 1 ? 3 : 4);
    pLocal3 = (Object_1457F5850_2*)((char*)pLocal3 + (long long)sub_000000014033EFC0(&pArg2->n08));
    pLocal3 = (Object_1457F5850_2*)(&pLocal3->n0C);
    Object_1457F5850_3 tLocal4;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_000000014037A820((void*)" First~=", sub_000000014376FAD0(&tLocal4, pLocal3)));
    FreeBuffer(*(Buffer*)(&tLocal4));
    unsigned long long nLocal5 = 0;
    void* pLocal6 = &pArg2->n30;
    Object_1457F5850_4 tLocal7;
    sub_000000014515C380(pLocal6, &tLocal7);
    Object_1457F5850_5 tLocal8;
    for (; sub_00000001404777B0(&tLocal7, sub_000000014515C4F0(pLocal6, &tLocal8)); sub_0000000140477F60(&tLocal7))
    {
        unsigned long long nLocal9 = (unsigned long long)sub_000000014033EFC0(sub_0000000144A51FF0(&tLocal7));
        nLocal5 = (unsigned long long)((char*)((char*)sub_000000014033EFC0(&((Object_1457F5850_6*)sub_0000000144A51FF0(&tLocal7))->n28) + nLocal5) + nLocal9 + 4);
    }
    nLocal5 += 2;
    Object_1457F5850_7 tLocal10;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_000000014037A820((void*)" Headers==", sub_000000014376FAD0(&tLocal10, (void*)nLocal5)));
    FreeBuffer(*(Buffer*)(&tLocal10));
    unsigned long long nLocal11 = 0;
    if (!sub_00000001403975D0(&pArg2->n50))
    {
        nLocal11 += (unsigned long long)sub_000000014033EFC0(&pArg2->n50);
    }
    Object_1457F5850_8 tLocal12;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_000000014037A820((void*)" BODY==", sub_000000014376FAD0(&tLocal12, (void*)nLocal11)));
    FreeBuffer(*(Buffer*)(&tLocal12));
    Object_1457F5850_9 tLocal13;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_000000014037A820((void*)" == total len ~= ", sub_000000014376FAD0(&tLocal13, (char*)((char*)pLocal3 + nLocal5) + nLocal11)));
    FreeBuffer(*(Buffer*)(&tLocal13));
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
