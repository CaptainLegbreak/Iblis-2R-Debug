// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457E4FA0;
struct Object_1457E4FA0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000143AB2ED0(void*);   // 0x0000000143AB2ED0
void sub_00000001457E3AF0(void*, int, void*, int);   // 0x00000001457E3AF0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001457E40D0(void*, void*, int);   // 0x00000001457E40D0
void sub_00000001457E4D80();   // 0x00000001457E4D80
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001457E4FA0
void sub_00000001457E4FA0(Object_1457E4FA0* pArg1, void* pArg2, int nArg3)
{
    if (!pArg2)
    {
        pArg1->p00 = nullptr;
        return;
    }
    int nLocal1 = (int)(long long)sub_0000000143AB2ED0(pArg2) + 1;
    int nLocal2 = nLocal1 << 2;
    sub_00000001457E3AF0(&pArg1->p00, nLocal2, &pArg1->n08, 260);
    int nLocal3 = !WideCharToMultiByte(nArg3, 0, pArg2, nLocal1, pArg1->p00, nLocal2, nullptr, nullptr) ? 1 : 0;
    if (nLocal3 != 0 && GetLastError() == 122)
    {
        nLocal2 = WideCharToMultiByte(nArg3, 0, pArg2, nLocal1, nullptr, 0, nullptr, nullptr);
        sub_00000001457E3AF0(&pArg1->p00, nLocal2, &pArg1->n08, 260);
        nLocal3 = !WideCharToMultiByte(nArg3, 0, pArg2, nLocal1, pArg1->p00, nLocal2, nullptr, nullptr) ? 1 : 0;
    }
    if (nLocal3 != 0)
    {
        sub_00000001457E40D0(pArg1->p00, &pArg1->n08, 260);
        sub_00000001457E4D80();
    }
}
