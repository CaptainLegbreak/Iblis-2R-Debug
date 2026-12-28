// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record140F0C810Strc;
struct ProfilerBuffer;
struct Object_1439DF4F0;
struct Object_1439DF4F0_1;
struct Object_1439DF4F0_2;
struct Object_1439DF4F0_3;
struct Object_1439DF4F0_4;
struct Object_1439DF4F0_5;
struct Object_1439DF4F0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1439DF4F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1439DF4F0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1439DF4F0_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1439DF4F0_4
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1439DF4F0_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
void* sub_000000014033E0D0(void*, void*);   // 0x000000014033E0D0
// iblis: differs this caller does not show the class behind the pointer
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001439DAA80(void*);   // 0x00000001439DAA80
namespace tracy {
ProfilerBuffer* GetToken();   // 0x00000001439DAAC0
}
void* sub_00000001439E27D0(void*, int);   // 0x00000001439E27D0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001439DF4F0
void ___tracy_emit_zone_name(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    if (!*(int*)((char*)&pArg1 + 4))
    {
        return;
    }
    void* pLocal1 = sub_00000001439DAA80((void*)(nArg3 + 1));
    memcpy(pLocal1, pArg2, nArg3);
    ((Object_1439DF4F0_1*)((char*)pLocal1 + nArg3))->n00 = 0;
    void* pLocal2 = tracy::GetToken();
    void* pLocal3 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal2);
    Object_1439DF4F0_3* pLocal5;
    Object_1439DF4F0_2* pLocal4 = (Object_1439DF4F0_2*)sub_000000014033E0D0(pLocal2, &pLocal5);
    sub_0000000140338050(&pLocal4->n00, 41);
    sub_00000001439E27D0(&pLocal4->n01, *(int*)&pArg1);
    sub_000000014033F6B0(pLocal3, &pLocal5->n01, 3);
    void* pLocal6 = tracy::GetToken();
    void* pLocal7 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal6);
    Object_1439DF4F0_5* pLocal9;
    Object_1439DF4F0_4* pLocal8 = (Object_1439DF4F0_4*)sub_000000014033E0D0(pLocal6, &pLocal9);
    sub_0000000140338050(&pLocal8->n00, 1);
    sub_00000001403380C0(&pLocal8->n01, pLocal1);
    sub_000000014033F6B0(pLocal7, &pLocal9->n01, 3);
}
