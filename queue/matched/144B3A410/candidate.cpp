// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall setsockopt(void*, int, int, void*, int);
extern "C" __declspec(dllimport) void __stdcall closesocket(void*);

void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
bool sub_0000000144B3A3B0(void*);   // 0x0000000144B3A3B0

struct Frame_144B3A410_1
{
    unsigned short nLocal1;
    unsigned short nLocal2;
    int nLocal3;
};

// 0x0000000144B3A410
bool sub_0000000144B3A410(void* pArg1, unsigned char nArg2)
{
    Frame_144B3A410_1 tFrame1;
    if (pArg1 == (void*)-1)
    {
        return true;
    }
    sub_0000000144B3A3B0(pArg1);
    if (nArg2)
    {
        tFrame1.nLocal1 = 1;
        tFrame1.nLocal2 = 0;
        tFrame1.nLocal3 = setsockopt(pArg1, 0xFFFF, 128, &tFrame1.nLocal1, 4);
        if (false)
        {
            sub_0000000140DFE360(&tFrame1.nLocal3);
        }
    }
    closesocket(pArg1);
    pArg1 = (void*)0xFFFFFFFFFFFFFFFFULL;
    return true;
}
