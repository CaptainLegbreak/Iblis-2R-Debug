// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409E9B00;
struct Object_1409E9B00_1;
struct Object_1409E9B00
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0x1B4];
    int n200;                           // 0x200
    unsigned char n204;                 // 0x204
};
struct Object_1409E9B00_1
{
    void* p00;                          // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409E9B00
int sub_00000001409E9B00(void* pArg1, Object_1409E9B00_1* pArg2)
{
    Object_1409E9B00* pLocal1 = (Object_1409E9B00*)pArg1;
    pLocal1->n48 & 0x20000 || (_wassert(L"PATH_TEST_FLAG(ptPath, PATH_SAVE_STEPS_MASK)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB7F), 0);
    pArg2->p00 = &pLocal1->n204;
    return pLocal1->n200;
}
