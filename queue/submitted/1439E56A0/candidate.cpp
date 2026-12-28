// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ProfilerContext
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

bool sub_000000014033C620(void*);   // 0x000000014033C620
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001439DAA60();   // 0x00000001439DAA60
namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}
void sub_00000001439E6420(unsigned char, void*, void*);   // 0x00000001439E6420
void sub_00000001439E6EF0(void*);   // 0x00000001439E6EF0
void sub_00000001439E7D20(void*);   // 0x00000001439E7D20

// 0x00000001439E56A0
void sub_00000001439E56A0(void* pArg1)
{
    if (!sub_000000014033C620(tracy::GetProfiler()))
        return;
    void* pLocal1 = sub_00000001439DAA60();
    sub_00000001439E6EF0(&tracy::GetProfiler()->nD0);
    sub_00000001439E6420(23, pLocal1, pArg1);
    sub_00000001439E7D20(&tracy::GetProfiler()->nD0);
}
