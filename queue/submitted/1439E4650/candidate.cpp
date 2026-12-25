// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E4650;
struct Object_1439E4650
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

int sub_00000001439E5560(void*);   // 0x00000001439E5560
// iblis: differs this caller does not show the class behind the pointer
extern "C" __declspec(dllimport) void* CreateThread(int, int, void*, void*, int, void*);

// 0x00000001439E4650
void* sub_00000001439E4650(Object_1439E4650* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = CreateThread(0, 0, (void*)sub_00000001439E5560, pArg1, 0, nullptr);
    return pArg1;
}
