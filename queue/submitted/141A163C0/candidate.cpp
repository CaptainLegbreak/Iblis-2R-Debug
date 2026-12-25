// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A163C0;
struct Object_141A163C0
{
    virtual int Slot0(void*, int, void*);
};

void* sub_0000000141A34480(void*, void*);   // 0x0000000141A34480
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000141A163C0
int sub_0000000141A163C0(Object_141A163C0* pArg1, void* pArg2, long long nArg3, unsigned char** pArg4)
{
    unsigned char* pLocal1 = *pArg4;
    sub_00000001437D56D0(pLocal1);
    *pArg4 = nullptr;
    if (nArg3 >= 0x7FFFFFFF || nArg3 < 0 || nArg3 > 0x1312D00)
        return -2;
    int nLocal2 = (int)nArg3 + 1;
    *pArg4 = (unsigned char*)sub_0000000141A34480((void*)1, (void*)(long long)nLocal2);
    if (!*pArg4)
        return -2;
    unsigned char* pLocal3 = *pArg4;
    int nLocal4 = pArg1->Slot0(pArg2, (int)nArg3, pLocal3);
    if (nLocal4 != 0)
    {
        unsigned char* pLocal5 = *pArg4;
        sub_00000001437D56D0(pLocal5);
        *pArg4 = nullptr;
        return nLocal4;
    }
    (*pArg4)[nLocal2 - 1] = 0;
    return 0;
}
