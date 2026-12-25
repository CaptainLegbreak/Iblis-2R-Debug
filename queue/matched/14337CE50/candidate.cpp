// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337CE50;
struct Object_14337CE50
{
    unsigned char n00;                      // 0x00
};

extern "C" __declspec(dllimport) void InitializeCriticalSectionAndSpinCount(void*, int);

// 0x000000014337CE50
void* sub_000000014337CE50(Object_14337CE50* pArg1)
{
    InitializeCriticalSectionAndSpinCount(&pArg1->n00, 8);
    return pArg1;
}
