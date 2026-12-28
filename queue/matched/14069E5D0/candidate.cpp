// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record140F0C810Strc;
struct Object_14033BD10;
struct Object_14033E0D0;
struct ProfilerBuffer;
struct ProfilerContext;
struct Object_14069E5D0;
struct Object_14069E5D0_1;
struct Object_14069E5D0_2;
struct Object_14069E5D0_3;
struct Object_14069E5D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
};
struct Object_14069E5D0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14069E5D0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14069E5D0_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
void* sub_000000014033BD10(Object_14033BD10*);   // 0x000000014033BD10
void* sub_000000014033E0D0(Object_14033E0D0*, long long*);   // 0x000000014033E0D0
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140699B40(void*);   // 0x0000000140699B40
namespace tracy {
ProfilerBuffer* GetToken();   // 0x00000001439DAAC0
}
namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014069E5D0
void sub_000000014069E5D0(Object_14069E5D0* pArg1, void* pArg2, unsigned long long nArg3)
{
    if (!pArg1->n00)
    {
        return;
    }
    if (sub_000000014033BD10((Object_14033BD10*)tracy::GetProfiler()) != pArg1->p08)
    {
        return;
    }
    void* pLocal1 = sub_0000000140699B40((void*)(nArg3 + 1));
    memcpy(pLocal1, pArg2, nArg3);
    ((Object_14069E5D0_2*)((char*)pLocal1 + nArg3))->n00 = 0;
    void* pLocal2 = tracy::GetToken();
    void* pLocal3 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal2);
    long long nLocal5;
    Object_14069E5D0_3* pLocal4 = (Object_14069E5D0_3*)sub_000000014033E0D0((Object_14033E0D0*)pLocal2, &nLocal5);
    sub_0000000140338050(&pLocal4->n00, 0);
    sub_00000001403380C0(&pLocal4->n01, pLocal1);
    sub_000000014033F6B0(pLocal3, (void*)(nLocal5 + 1), 3);
}
