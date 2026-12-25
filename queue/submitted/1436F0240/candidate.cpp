// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140539270(void*, float, float);   // 0x0000000140539270
void* sub_00000001405392F0(void*, float, float);   // 0x00000001405392F0
void* sub_00000001436FBAC0(void*, void*, void*);   // 0x00000001436FBAC0
extern "C" __declspec(dllimport) int GetSystemMetrics(int);

// 0x00000001436F0240
void* sub_00000001436F0240(void* pArg1)
{
    float fLocal1 = (float)GetSystemMetrics(76);
    float fLocal2 = (float)GetSystemMetrics(77);
    void* pLocal3;
    void* pLocal4 = *(void**)sub_0000000140539270(&pLocal3, fLocal1, fLocal2);
    float fLocal5 = (float)GetSystemMetrics(78);
    float fLocal6 = (float)GetSystemMetrics(79);
    void* pLocal7;
    void* pLocal8 = *(void**)sub_00000001405392F0(&pLocal7, fLocal5, fLocal6);
    sub_00000001436FBAC0(pArg1, pLocal4, pLocal8);
    return pArg1;
}
