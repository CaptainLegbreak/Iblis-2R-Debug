// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090E5C0;
struct Object_14090E5C0_1;
struct Object_14090E5C0
{
    int n00;                            // 0x00
};
struct Object_14090E5C0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    Object_14090E5C0* p48;              // 0x48
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090E5C0
void* sub_000000014090E5C0(void* pArg1, int nArg2)
{
    Object_14090E5C0_1* pLocal1 = (Object_14090E5C0_1*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 702), 0);
    if (nArg2)
    {
        pLocal1->p48->n00 = 1;
    }
    return &pLocal1->n30;
}
