// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record140F0C810Strc;
struct Object_14033C620;
struct Object_14033E0D0;
struct ProfilerBuffer;
struct ProfilerContext;
struct Object_1439E5C70;
struct Object_1439E5C70_1;
struct Object_1439E5C70_2;
struct Object_1439E5C70
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1439E5C70_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1439E5C70_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x7];
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
void* sub_000000014033C580();   // 0x000000014033C580
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014033C620(Object_14033C620*);   // 0x000000014033C620
void* sub_000000014033E0D0(Object_14033E0D0*, long long*);   // 0x000000014033E0D0
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001439DAA80(void*);   // 0x00000001439DAA80
namespace tracy {
ProfilerBuffer* GetToken();   // 0x00000001439DAAC0
}
namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}
void* sub_00000001439E2760(void*, unsigned char);   // 0x00000001439E2760
void sub_00000001439E6050(int);   // 0x00000001439E6050
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001439E5C70
void sub_00000001439E5C70(void* pArg1, unsigned long long nArg2, unsigned int nArg3, int nArg4)
{
    if (!sub_000000014033C620((Object_14033C620*)tracy::GetProfiler()))
    {
        return;
    }
    void* pLocal1 = sub_00000001439DAA80((void*)(nArg2 + 1));
    memcpy(pLocal1, pArg1, nArg2);
    ((Object_1439E5C70_1*)((char*)pLocal1 + nArg2))->n00 = 0;
    void* pLocal2 = tracy::GetToken();
    void* pLocal3 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal2);
    long long nLocal5;
    Object_1439E5C70_2* pLocal4 = (Object_1439E5C70_2*)sub_000000014033E0D0((Object_14033E0D0*)pLocal2, &nLocal5);
    sub_0000000140338050(&pLocal4->n00, !nArg4 ? (unsigned char)3 : (unsigned char)5);
    sub_0000000140338080(&pLocal4->n01, sub_000000014033C580());
    sub_00000001403380C0(&pLocal4->n09, pLocal1);
    sub_00000001439E2760(&pLocal4->n11, (unsigned char)(nArg3 & 255));
    sub_00000001439E2760(&pLocal4->n12, (unsigned char)(nArg3 >> 8 & 255));
    sub_00000001439E2760(&pLocal4->n13, (unsigned char)(nArg3 >> 16 & 255));
    sub_000000014033F6B0(pLocal3, (void*)(nLocal5 + 1), 3);
    if (nArg4)
    {
        tracy::GetProfiler();
        sub_00000001439E6050(nArg4);
    }
}
