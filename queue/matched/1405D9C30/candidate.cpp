// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405D9C30;
struct Object_1405D9C30
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void sub_0000000143A72220(void*, void*, int);   // 0x0000000143A72220

// 0x00000001405D9C30
int sub_00000001405D9C30(Object_1405D9C30* pArg1)
{
    if (pArg1->n08 != -1)
    {
        sub_0000000143A72220((void*)L"ItemsCount == -1", (void*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x737);
        return 0;
    }
}
