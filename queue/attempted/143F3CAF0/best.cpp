// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F3CAF0;
struct Object_143F3CAF0
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000143712550(void*);   // 0x0000000143712550
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143F3CAF0
void sub_0000000143F3CAF0(Object_143F3CAF0* pArg1)
{
    if (!sub_0000000143712550(sub_000000014033DC20(&pArg1->n2B0)))
    {
        LogWrite("LootFilterExport", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterExportProfileModal.cpp", 56, "Failed to copy profile code to clipboard!");
    }
}
