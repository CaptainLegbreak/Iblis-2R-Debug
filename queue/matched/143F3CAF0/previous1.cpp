// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F3CAF0;
struct Object_143F3CAF0
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                     // 0x2B0
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000143712550(void*);   // 0x0000000143712550
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F3CAF0
void sub_0000000143F3CAF0(Object_143F3CAF0* pArg1)
{
    if (!sub_0000000143712550(sub_000000014033DC20(&pArg1->n2B0)))
        LogWrite((void*)"LootFilterExport", 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterExportProfileModal.cpp", 56, (void*)"Failed to copy profile code to clipboard!");
}
