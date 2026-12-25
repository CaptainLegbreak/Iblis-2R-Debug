// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E9B70;
struct Object_1409E9B70_1;
struct Object_1409E9B70_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
};
struct Object_1409E9B70
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0x1B4];
    int n200;                               // 0x200
    Object_1409E9B70_1 at204[1];            // 0x204
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409E9B70
int sub_00000001409E9B70(Object_1409E9B70* pArg1)
{
    Object_1409E9B70* pLocal1 = pArg1;
    (void)(pLocal1->n48 & 0x20000 || (_wassert((wchar_t const*)L"PATH_TEST_FLAG(ptPath, PATH_SAVE_STEPS_MASK)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB8C), 0));
    if (pLocal1->n200 != 0)
        return pLocal1->at204[pLocal1->n200 - 1].n00;
    else
        return 0;
}
