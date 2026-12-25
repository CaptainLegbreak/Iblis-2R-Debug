// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall getsockopt(void*, int, int, void*, void*);


// 0x00000001437CBA20
int sub_00000001437CBA20(void* pArg1)
{
    int nLocal2 = 4;
    int nLocal1;
    int nLocal3 = getsockopt(pArg1, 0xFFFF, 0x1007, &nLocal1, &nLocal2);
    if (nLocal3)
    {
        nLocal1 = nLocal3;
    }
    return nLocal1;
}
