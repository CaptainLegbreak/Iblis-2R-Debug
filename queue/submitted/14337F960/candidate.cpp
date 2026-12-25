// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337F960;
struct Object_14337F960
{
    unsigned char n00;                      // 0x00
};

extern "C" __declspec(dllimport) void DeleteCriticalSection(void*);

// 0x000000014337F960
void sub_000000014337F960(Object_14337F960* pArg1)
{
    DeleteCriticalSection(&pArg1->n00);
}
