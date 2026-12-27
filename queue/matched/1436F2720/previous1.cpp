// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall EnumDisplayMonitors(void*, void*, void*, void*);
struct Object_1436F2720;
struct Object_1436F2720_1;
struct Object_1436F2720
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1436F2720_1
{
};

void* sub_00000001436FC840(void*);   // 0x00000001436FC840

// 0x00000001436F2720
int sub_00000001436F2720(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1436F2720_1 tLocal4 = {};
    int nLocal1 = 5;
    int nLocal2 = 0;
    Object_1436F2720 tLocal3;
    tLocal3.p00 = pArg3;
    tLocal3.p08 = pArg4;
    tLocal3.n10 = 0;
    do
    {
        nLocal2 = EnumDisplayMonitors(pArg1, pArg2, sub_00000001436FC840(&tLocal4), &tLocal3);
    } while (nLocal2 && !tLocal3.n10 && (--nLocal1, nLocal1));
    return nLocal2;
}
