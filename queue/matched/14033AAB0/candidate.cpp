// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record140F0C810Strc;
struct Object_14033AAB0;
struct Object_14033AAB0_1;
struct Object_14033AAB0_2;
struct Object_14033BD10;
struct ProfilerBuffer;
struct ProfilerContext;
struct Object_14033AAB0_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_14033AAB0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14033AAB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
void* sub_000000014033BD10(Object_14033BD10*);   // 0x000000014033BD10
void* sub_000000014033C580();   // 0x000000014033C580
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014033E0D0(void*, void*);   // 0x000000014033E0D0
// iblis: differs this caller does not show the class behind the pointer
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0
// iblis: differs this caller does not show the class behind the pointer
namespace tracy {
ProfilerBuffer* GetToken();   // 0x00000001439DAAC0
}
namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}

// 0x000000014033AAB0
void sub_000000014033AAB0(void* pArg1)
{
    if (!((Object_14033AAB0*)pArg1)->n00)
        return;
    if (sub_000000014033BD10((Object_14033BD10*)tracy::GetProfiler()) != ((Object_14033AAB0*)pArg1)->p08)
        return;
    ProfilerBuffer* pLocal1 = tracy::GetToken();
    void* pLocal2 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal1);
    Object_14033AAB0_1* pLocal3;
    Object_14033AAB0_2* pLocal4 = (Object_14033AAB0_2*)sub_000000014033E0D0(pLocal1, &pLocal3);
    sub_0000000140338050(&pLocal4->n00, 15);
    sub_0000000140338080(&pLocal4->n01, sub_000000014033C580());
    sub_000000014033F6B0(pLocal2, &pLocal3->n01, 3);
}
