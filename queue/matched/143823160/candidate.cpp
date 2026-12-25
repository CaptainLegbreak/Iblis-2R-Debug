// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143823160;
struct Object_143823160
{
    unsigned char n00;                      // 0x00
};

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);

// 0x0000000143823160
void* sub_0000000143823160(Object_143823160** pArg1, Object_143823160* pArg2)
{
    *pArg1 = pArg2;
    EnterCriticalSection(&(*pArg1)->n00);
    return pArg1;
}
