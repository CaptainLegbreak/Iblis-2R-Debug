// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_1457F5F50;
struct Object_1457F5F50_1;
struct Object_1457F5F50_2;
struct Object_1457F5F50_3;
struct Object_1457F5F50_4;
struct Object_1457F5F50_5;
struct Object_1457F5F50_6;
struct Object_1457F5F50_7;
struct Object_1457F5F50_8;
struct Object_1457F5F50_9;
struct Object_1457F5F50_10;
struct Object_1457F5F50_11;
struct Object_1457F5F50_12;
struct Object_1457F5F50
{
    long long _unk0x00[5];
};
struct Object_1457F5F50_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1457F5F50_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                  // 0x78
};
struct Object_1457F5F50_3
{
    long long _unk0x00[5];
};
struct Object_1457F5F50_4
{
    long long _unk0x00[5];
};
struct Object_1457F5F50_5
{
    void* _unk0x00[3];
};
struct Object_1457F5F50_6
{
    void* _unk0x00[3];
};
struct Object_1457F5F50_7
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1457F5F50_8
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1457F5F50_9
{
    long long _unk0x00[5];
};
struct Object_1457F5F50_10
{
    long long _unk0x00[5];
};
struct Object_1457F5F50_11
{
    long long _unk0x00[5];
};
struct Object_1457F5F50_12
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477F60(void*);   // 0x0000000140477F60
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_000000014515C380(void*, void*);   // 0x000000014515C380
void* sub_000000014515C4F0(void*, void*);   // 0x000000014515C4F0

// 0x00000001457F5F50
void* sub_00000001457F5F50(void* pArg1, Object_1457F5F50_2* pArg2)
{
    Object_1457F5F50 tLocal1;
    unsigned char nLocal2;
    String_143E5C680(&tLocal1, (void const*)"HttpResponse: ", (unsigned long long)Allocator_143E5C680(&nLocal2));
    unsigned long long nLocal3 = 0;
    nLocal3 = (unsigned long long)(&((Object_1457F5F50_1*)sub_0000000140363840(&pArg2->n00))->n01);
    Object_1457F5F50_3 tLocal4;
    nLocal3 = (unsigned long long)((char*)(void*)nLocal3 + (long long)sub_0000000140363840(sub_000000014376F6D0(&tLocal4, pArg2->n28)) + 1);
    FreeBuffer(*(Buffer*)(&tLocal4));
    nLocal3 = (unsigned long long)((char*)(void*)nLocal3 + (long long)sub_0000000140363840(&pArg2->n30) + 2);
    Object_1457F5F50_4 tLocal5;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_000000014037A820((void*)" First==", sub_000000014376FAD0(&tLocal5, (void*)nLocal3)));
    FreeBuffer(*(Buffer*)(&tLocal5));
    Object_1457F5F50_8* pLocal6 = 0;
    void* pLocal7 = &pArg2->n58;
    Object_1457F5F50_5 tLocal8;
    sub_000000014515C380(pLocal7, &tLocal8);
    Object_1457F5F50_6 tLocal10;
    void* pLocal9;
    for (; (pLocal9 = &pArg2->n58, sub_00000001404777B0(&tLocal8, sub_000000014515C4F0(pLocal9, &tLocal10))); sub_0000000140477F60(&tLocal8))
    {
        void* pLocal11 = sub_000000014033EFC0(sub_0000000144A51FF0(&tLocal8));
        pLocal6 = (Object_1457F5F50_8*)((long long)sub_000000014033EFC0(&((Object_1457F5F50_7*)sub_0000000144A51FF0(&tLocal8))->n28) + (long long)pLocal6 + (long long)pLocal11 + 4);
    }
    pLocal6 = (Object_1457F5F50_8*)(&pLocal6->n02);
    Object_1457F5F50_9 tLocal12;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_000000014037A820((void*)" Headers==", sub_000000014376FAD0(&tLocal12, pLocal6)));
    FreeBuffer(*(Buffer*)(&tLocal12));
    void* pLocal13 = 0;
    if (!sub_00000001403975D0(&pArg2->n78))
    {
        pLocal13 = (char*)pLocal13 + (long long)sub_000000014033EFC0(&pArg2->n78);
    }
    Object_1457F5F50_10 tLocal14;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_000000014037A820((void*)" BODY==", sub_000000014376FAD0(&tLocal14, pLocal13)));
    FreeBuffer(*(Buffer*)(&tLocal14));
    Object_1457F5F50_11 tLocal15;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_000000014037A820((void*)" == ", sub_000000014376FAD0(&tLocal15, (void*)(nLocal3 + (long long)pLocal6 + (long long)pLocal13))));
    FreeBuffer(*(Buffer*)(&tLocal15));
    Object_1457F5F50_12 tLocal16;
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_00000001408F06E0(sub_0000000140583050(sub_000000014037A820((void*)" == ", sub_000000014376F6D0(&tLocal16, pArg2->n28)), (void*)" "), &pArg2->n30));
    FreeBuffer(*(Buffer*)(&tLocal16));
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
