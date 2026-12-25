// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337FCE0;
struct Object_14337FCE0
{
    unsigned char n00;                      // 0x00
};

extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);

// 0x000000014337FCE0
void sub_000000014337FCE0(Object_14337FCE0** pArg1)
{
    if (*pArg1)
        LeaveCriticalSection(&(*pArg1)->n00);
}
