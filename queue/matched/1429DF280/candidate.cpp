// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429DF280;
struct Object_1429DF280
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0x14];
    int n38;                            // 0x38
    char _unk0x3C[0x10];
    int n4C;                            // 0x4C
};

int sub_00000001429DE020(unsigned char*);   // 0x00000001429DE020
int sub_00000001429DE0A0(unsigned char*);   // 0x00000001429DE0A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429DF280
int sub_00000001429DF280(Object_1429DF280* pArg1, int nArg2)
{
    do
    {
        !pArg1->n4C || (_wassert(L"!info->cff.size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0x624), 0);
    } while (false);
    if (nArg2 >= pArg1->n14)
    {
        return -1;
    }
    if (pArg1->n38 >= 2)
    {
        return -1;
    }
    int nLocal1;
    int nLocal2;
    if (!pArg1->n38)
    {
        nLocal1 = pArg1->n20 + (unsigned short)sub_00000001429DE020((unsigned char*)((char*)(&((char*)pArg1->p08)[pArg1->n18]) + (nArg2 << 1))) * 2;
        nLocal2 = pArg1->n20 + (unsigned short)sub_00000001429DE020((unsigned char*)((char*)(&((char*)pArg1->p08)[pArg1->n18]) + (nArg2 << 1) + 2)) * 2;
    }
    else
    {
        nLocal1 = sub_00000001429DE0A0((unsigned char*)((char*)(&((char*)pArg1->p08)[pArg1->n18]) + (nArg2 << 2))) + pArg1->n20;
        nLocal2 = sub_00000001429DE0A0((unsigned char*)((char*)(&((char*)pArg1->p08)[pArg1->n18]) + (nArg2 << 2) + 4)) + pArg1->n20;
    }
    return nLocal1 == nLocal2 ? -1 : nLocal1;
}
