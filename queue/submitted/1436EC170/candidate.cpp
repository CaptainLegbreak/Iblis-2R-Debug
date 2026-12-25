// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EC170;
struct Object_1436EC170
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

float sub_00000001436FEA80(void*);   // 0x00000001436FEA80
float sub_00000001436FEAC0(void*);   // 0x00000001436FEAC0
float sub_00000001436FEAF0(void*);   // 0x00000001436FEAF0
float sub_00000001436FEB30(void*);   // 0x00000001436FEB30
extern "C" __declspec(dllimport) void MonitorFromRect(void*, int);

// 0x00000001436EC170
void sub_00000001436EC170(void* pArg1)
{
    Object_1436EC170 tLocal1;
    tLocal1.n00 = (int)sub_00000001436FEAF0(pArg1);
    tLocal1.n04 = (int)sub_00000001436FEB30(pArg1);
    tLocal1.n08 = (int)sub_00000001436FEA80(pArg1);
    tLocal1.n0C = (int)sub_00000001436FEAC0(pArg1);
    MonitorFromRect(&tLocal1, 1);
}
