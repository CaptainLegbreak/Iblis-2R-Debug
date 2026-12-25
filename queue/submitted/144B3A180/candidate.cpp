// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall getsockopt(void*, int, int, void*, void*);
extern "C" __declspec(dllimport) int __stdcall setsockopt(void*, int, int, void*, int);


// 0x0000000144B3A180
bool sub_0000000144B3A180(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 4;
    int nLocal3 = getsockopt(pArg1, 0xFFFF, 0x1002, &nLocal1, &nLocal2);
    if (!nLocal3 && nLocal1 != nArg2)
    {
        nLocal2 = 4;
        nLocal3 = setsockopt(pArg1, 0xFFFF, 0x1002, &nArg2, nLocal2);
    }
    return !nLocal3;
}
