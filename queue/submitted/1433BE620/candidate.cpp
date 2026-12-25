// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433BE620;
struct Object_1433BE620
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

extern "C" __declspec(dllimport) void FreeLibrary(void*);

// 0x00000001433BE620
void sub_00000001433BE620(Object_1433BE620* pArg1)
{
    if (pArg1->p28)
        FreeLibrary(pArg1->p28);
}
