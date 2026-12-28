// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14033C620;
struct Object_1439E61E0;
struct ProfilerContext;
struct Object_1439E61E0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                      // 0x09
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
void* sub_000000014033C580();   // 0x000000014033C580
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014033C620(Object_14033C620*);   // 0x000000014033C620
namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}
void* sub_00000001439E5F50();   // 0x00000001439E5F50
void sub_00000001439E5FA0();   // 0x00000001439E5FA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439E61E0
void sub_00000001439E61E0(void* pArg1, unsigned char nArg2)
{
    (void)(Byte(nArg2) == Byte(43) || Byte(nArg2) == Byte(44) || (_wassert((wchar_t const*)L"type == QueueType::FrameMarkMsgStart || type == QueueType::FrameMarkMsgEnd", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.hpp", 191), 0));
    if (!sub_000000014033C620((Object_14033C620*)tracy::GetProfiler()))
        return;
    Object_1439E61E0* pLocal1 = (Object_1439E61E0*)sub_00000001439E5F50();
    sub_0000000140338050(&pLocal1->n00, nArg2);
    sub_0000000140338080(&pLocal1->n01, sub_000000014033C580());
    sub_00000001403380C0(&pLocal1->n09, pArg1);
    sub_00000001439E5FA0();
}
