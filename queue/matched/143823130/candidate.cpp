// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143823130;
struct Object_143823130
{
    unsigned char n00;                      // 0x00
};

extern "C" __declspec(dllimport) void InitializeCriticalSection(void*);

// 0x0000000143823130
void* sub_0000000143823130(Object_143823130* pArg1)
{
    InitializeCriticalSection(&pArg1->n00);
    return pArg1;
}
