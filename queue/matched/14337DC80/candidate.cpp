// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337DC80;
struct Object_14337DC80
{
    unsigned char n00;                      // 0x00
};

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);

// 0x000000014337DC80
void* sub_000000014337DC80(Object_14337DC80** pArg1, Object_14337DC80* pArg2)
{
    *pArg1 = pArg2;
    if (*pArg1)
        EnterCriticalSection(&(*pArg1)->n00);
    return pArg1;
}
