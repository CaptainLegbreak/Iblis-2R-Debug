// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143858D10;
struct Object_143858D10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);

// 0x0000000143858D10
void sub_0000000143858D10(Object_143858D10* pArg1)
{
    EnterCriticalSection(&pArg1->n08);
}
