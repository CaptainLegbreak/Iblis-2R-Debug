// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

enum class Byte : unsigned char {};
struct Object_1439E62B0;
struct Object_1439E68D0;
struct ProfilerContext;
struct Object_1439E62B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x7];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x7];
    unsigned char n19;                      // 0x19
    char _unk0x1A[0x17];
    unsigned char n31;                      // 0x31
};
struct ProfilerContext
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
void* sub_000000014033C580();   // 0x000000014033C580
// iblis: differs this caller does not show the class behind the pointer
namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}
void sub_00000001439E68D0(Object_1439E68D0*);   // 0x00000001439E68D0
void* sub_00000001439E70B0(void*);   // 0x00000001439E70B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439E62B0
void sub_00000001439E62B0(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    (void)(Byte(nArg1) == Byte(22) || Byte(nArg1) == Byte(24) || (_wassert((wchar_t const*)L"type == QueueType::MemAlloc || type == QueueType::MemAllocCallstack", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.hpp", 575), 0));
    Object_1439E62B0* pLocal1 = (Object_1439E62B0*)sub_00000001439E70B0(&tracy::GetProfiler()->nA0);
    sub_0000000140338050(&pLocal1->n00, nArg1);
    sub_0000000140338080(&pLocal1->n01, sub_000000014033C580());
    sub_00000001403380C0(&pLocal1->n09, pArg2);
    sub_00000001403380C0(&pLocal1->n11, pArg3);
    if (0)
    {
        memcpy(&pLocal1->n19, (const void*)(&pArg4), 4);
        memset(&pLocal1->n31, 0, 2);
    }
    else
        memcpy(&pLocal1->n19, (const void*)(&pArg4), 6);
    sub_00000001439E68D0((Object_1439E68D0*)(&tracy::GetProfiler()->nA0));
}
