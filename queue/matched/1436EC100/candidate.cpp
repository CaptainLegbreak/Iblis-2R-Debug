// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EC100;
struct Object_1436EC100
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern "C" __declspec(dllimport) void MonitorFromPoint(void*, int);

// 0x00000001436EC100
void sub_00000001436EC100()
{
    Object_1436EC100 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    MonitorFromPoint((void*)*(long long*)&tLocal1, 1);
}
