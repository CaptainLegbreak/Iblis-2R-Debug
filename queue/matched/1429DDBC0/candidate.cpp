// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DD680;
struct Object_1429DD750;
struct Object_1429DD680
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

bool sub_00000001429DD620(void*);   // 0x00000001429DD620
unsigned char sub_00000001429DD680(Object_1429DD680*);   // 0x00000001429DD680
void sub_00000001429DD750(Object_1429DD750*, int);   // 0x00000001429DD750
int sub_00000001429DDA90(void*);   // 0x00000001429DDA90
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429DDBC0
void sub_00000001429DDBC0(Object_1429DD680* pArg1)
{
    int nLocal1 = sub_00000001429DD680(pArg1);
    do
    {
        (void)(nLocal1 >= 28 || (_wassert((wchar_t const*)L"b0 >= 28", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0x4B1), 0));
    } while (0);
    if (nLocal1 == 30)
    {
        sub_00000001429DD750((Object_1429DD750*)pArg1, 1);
        while (pArg1->n08 < pArg1->n0C)
        {
            int nLocal2 = sub_00000001429DD620(pArg1);
            if ((nLocal2 & 0xF) == 15 || nLocal2 >> 4 == 15)
                break;
        }
        return;
    }
    sub_00000001429DDA90(pArg1);
}
