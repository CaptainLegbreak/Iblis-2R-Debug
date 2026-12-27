// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FDA00;
struct Object_1436FDA00
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

// 0x00000001436FDA00
int sub_00000001436FDA00(void* pArg1, void* hMonitor, void* pArg3, void* pArg4, Object_1436FDA00* dwData)
{
    Object_1436FDA00* data = dwData;
    if (data->n08 == data->n10)
    {
        data->p00 = hMonitor;
        return 0;
    }
    ++data->n08;
    return 1;
}
