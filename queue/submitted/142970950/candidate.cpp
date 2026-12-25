// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298B4E0;
struct Object_142970950;
struct Object_142970950_1;
struct Object_142970950_2;
struct Object_142970950
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    char _unk0x20[0x24];
    int n44;                            // 0x44
    char _unk0x48[0xE30];
    int nE78;                           // 0xE78
};
struct Object_142970950_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142970950_2
{
    unsigned short n00;                 // 0x00
};

void* sub_000000014296FE20(int, int, int);   // 0x000000014296FE20
// iblis: differs the caller takes 8 bytes
int sub_00000001429702A0(int, int);   // 0x00000001429702A0
void* sub_000000014298B4E0(Object_14298B4E0*, int);   // 0x000000014298B4E0
void sub_000000014298E830(void*, int);   // 0x000000014298E830
int sub_000000014299F880(unsigned short*, unsigned short*);   // 0x000000014299F880
extern "C" void* memcpy(void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142970950
bool sub_0000000142970950(Object_142970950* pArg1, int nArg2, void* pArg3, int nArg4)
{
    unsigned char nLocal1 = pArg1->nE78 & 0x40000 ? true : false;
    int nLocal2;
    nArg2 <= (nLocal2 = pArg1->n04) || (_wassert(L"pos <= text_len", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0xCF7), 0);
    int nLocal3 = sub_000000014299F880((unsigned short*)pArg3, (unsigned short*)((short*)pArg3 + nArg4));
    if (!nLocal1 && nLocal3 + pArg1->n08 + 1 > pArg1->n44)
    {
        return false;
    }
    if (nArg4 + nLocal2 + 1 > pArg1->n10)
    {
        if (!nLocal1)
        {
            return false;
        }
        nLocal2 < pArg1->n10 || (_wassert(L"text_len < obj->TextW.Size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0xD02), 0);
        void* pLocal4 = &pArg1->n10;
        sub_000000014298E830(pLocal4, nLocal2 + (int)(long long)sub_000000014296FE20(nArg4 << 2, 32, sub_00000001429702A0(256, nArg4)) + 1);
    }
    void* pLocal5 = pArg1->p18;
    if (nArg2 != nLocal2)
    {
        memcpy(&((Object_142970950_1*)((short*)((short*)pLocal5 + nArg2) + nArg4))->n00, (short*)pLocal5 + nArg2, (long long)(nLocal2 - nArg2) << 1);
    }
    memcpy((short*)pLocal5 + nArg2, pArg3, (long long)nArg4 << 1);
    pArg1->n04 += nArg4;
    pArg1->n08 += nLocal3;
    void* pLocal6 = &pArg1->n10;
    ((Object_142970950_2*)sub_000000014298B4E0((Object_14298B4E0*)pLocal6, pArg1->n04))->n00 = 0;
    return true;
}
