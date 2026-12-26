// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall RegOpenKeyExW(void*, void*, int, int, void*);
struct Object_1457E5CA0;
struct Object_1457E5CA0
{
    void* p00;                          // 0x00
};


// 0x00000001457E5CA0
void* sub_00000001457E5CA0(Object_1457E5CA0* pArg1)
{
    pArg1->p00 = 0;
    int nLocal1 = RegOpenKeyExW((void*)0xFFFFFFFF80000002ULL, (void*)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", 0, 1, pArg1);
    if (nLocal1)
    {
        pArg1->p00 = 0;
    }
    return pArg1;
}
