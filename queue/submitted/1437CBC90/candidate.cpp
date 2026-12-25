// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437CBC90;
struct Object_1437CBC90
{
    unsigned char n00;                      // 0x00
};

void sub_00000001437CF490(void*, void*);   // 0x00000001437CF490
extern "C" __declspec(dllimport) int inet_pton(int, void*, void*);

// 0x00000001437CBC90
bool sub_00000001437CBC90(void* pArg1, Object_1437CBC90* pArg2)
{
    if (0)
        sub_00000001437CF490(&pArg1, pArg2);
    return inet_pton(2, pArg1, &pArg2->n00) == 1;
}
