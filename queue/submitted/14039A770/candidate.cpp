// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_14039A770;
struct Object_14039A770
{
    char _unk0x00[0xE8];
    int nE8;                            // 0xE8
    int nEC;                            // 0xEC
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039A770
void* sub_000000014039A770(void* pArg1)
{
    Object_14039A770* pLocal1 = (Object_14039A770*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 191), 0);
    if (sub_00000001409F3980((UNIT*)pArg1, 0x400))
    {
        if (pLocal1->nE8 == 3)
        {
            return sub_000000014039C7B0(pLocal1->nEC, pLocal1->nE8);
        }
        else
        {
            return sub_000000014039C750(pLocal1->nEC, pLocal1->nE8);
        }
    }
    else
    {
        return 0;
    }
}
