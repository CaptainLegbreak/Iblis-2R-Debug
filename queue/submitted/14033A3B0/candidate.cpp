// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record140F0C810Strc;
struct Object_14033BD10;
struct Object_14033C620;
struct Object_14033E0D0;
struct ProfilerBuffer;
struct ProfilerContext;
struct Object_14033A3B0;
struct Object_14033A3B0_1;
struct Object_14033A3B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
};
struct Object_14033A3B0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                  // 0x09
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
void* sub_000000014033BD10(Object_14033BD10*);   // 0x000000014033BD10
void* sub_000000014033C580();   // 0x000000014033C580
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014033C620(Object_14033C620*);   // 0x000000014033C620
void* sub_000000014033E0D0(Object_14033E0D0*, long long*);   // 0x000000014033E0D0
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0
// iblis: differs this caller does not show the class behind the pointer
namespace tracy {
ProfilerBuffer* GetToken();   // 0x00000001439DAAC0
}
namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}

namespace tracy {
// 0x000000014033A3B0
void* ZoneScoped(Object_14033A3B0* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->n00 = nArg3 && sub_000000014033C620((Object_14033C620*)tracy::GetProfiler()) ? true : false;
    if (!pArg1->n00)
    {
    }
    else
    {
        pArg1->p08 = sub_000000014033BD10((Object_14033BD10*)tracy::GetProfiler());
        void* pLocal1 = tracy::GetToken();
        void* pLocal2 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal1);
        long long nLocal4;
        Object_14033A3B0_1* pLocal3 = (Object_14033A3B0_1*)sub_000000014033E0D0((Object_14033E0D0*)pLocal1, &nLocal4);
        sub_0000000140338050(&pLocal3->n00, 13);
        sub_0000000140338080(&pLocal3->n01, sub_000000014033C580());
        sub_00000001403380C0(&pLocal3->n09, pArg2);
        sub_000000014033F6B0(pLocal2, (void*)(nLocal4 + 1), 3);
    }
    return pArg1;
}
}
