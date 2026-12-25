// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EC130;
struct Object_1436EC130
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern "C" __declspec(dllimport) void MonitorFromPoint(void*, int);

// 0x00000001436EC130
void sub_00000001436EC130(void* pArg1)
{
    Object_1436EC130 tLocal1;
    tLocal1.n00 = (int)*(float*)&pArg1;
    tLocal1.n04 = (int)*(float*)((char*)&pArg1 + 4);
    MonitorFromPoint((void*)*(long long*)&tLocal1, 1);
}
