// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A3BB0;
struct Object_1415A3BB0
{
    unsigned char n00;                      // 0x00
};

extern "C" __declspec(dllimport) void DeleteCriticalSection(void*);

// 0x00000001415A3BB0
int sub_00000001415A3BB0(Object_1415A3BB0* pArg1)
{
    DeleteCriticalSection(&pArg1->n00);
    return 0;
}
