// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438233B0;
struct Object_1438233B0
{
    unsigned char n00;                      // 0x00
};

extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);

// 0x00000001438233B0
void sub_00000001438233B0(Object_1438233B0** pArg1)
{
    LeaveCriticalSection(&(*pArg1)->n00);
}
