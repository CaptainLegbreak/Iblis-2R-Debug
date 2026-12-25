// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429DD6C0;
struct Object_1429DD6C0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429DD6C0
void sub_00000001429DD6C0(Object_1429DD6C0* pArg1, int nArg2)
{
    do
    {
        nArg2 <= pArg1->n0C && nArg2 >= 0 || (_wassert(L"!(o > b->size || o < 0)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0x46C), 0);
    } while (false);
    pArg1->n08 = nArg2 <= pArg1->n0C && nArg2 >= 0 ? nArg2 : pArg1->n0C;
}
