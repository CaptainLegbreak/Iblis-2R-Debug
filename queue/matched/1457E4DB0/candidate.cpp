// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1457E4DB0;
struct Object_1457E4DB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_00000001457E3DE0(void*, int, void*, int);   // 0x00000001457E3DE0
void sub_00000001457E4130(void*, void*, int);   // 0x00000001457E4130
void sub_00000001457E4D80();   // 0x00000001457E4D80
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);

// 0x00000001457E4DB0
void sub_00000001457E4DB0(Object_1457E4DB0* pArg1, void* pArg2, int nArg3)
{
    if (!pArg2)
    {
        pArg1->p00 = nullptr;
        return;
    }
    int nLocal1 = (int)strlen((const char*)pArg2) + 1;
    int nLocal2 = nLocal1;
    sub_00000001457E3DE0(&pArg1->p00, nLocal2, &pArg1->n08, 260);
    int nLocal3 = !MultiByteToWideChar(nArg3, 0, pArg2, nLocal1, pArg1->p00, nLocal2) ? 1 : 0;
    if (nLocal3 != 0 && GetLastError() == 122)
    {
        nLocal2 = MultiByteToWideChar(nArg3, 0, pArg2, nLocal1, nullptr, 0);
        sub_00000001457E3DE0(&pArg1->p00, nLocal2, &pArg1->n08, 260);
        nLocal3 = !MultiByteToWideChar(nArg3, 0, pArg2, nLocal1, pArg1->p00, nLocal2) ? 1 : 0;
    }
    if (nLocal3 != 0)
    {
        sub_00000001457E4130(pArg1->p00, &pArg1->n08, 260);
        sub_00000001457E4D80();
    }
}
