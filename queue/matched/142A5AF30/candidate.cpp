// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A5AF30;
struct Object_142A5AF30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001417A7A80(void*);   // 0x00000001417A7A80
void* sub_0000000142A78D70(int, void*, void*);   // 0x0000000142A78D70
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142A9D660(void*, void*);   // 0x0000000142A9D660
// iblis: differs the class name of a placeholder constructor is not the function's name
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142A5AF30
void* sub_0000000142A5AF30(Object_142A5AF30* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000142A78D70;
    pArg1->p08 = nullptr;
    void* pLocal1 = operator new(296);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001417A7A80(pArg3);
        pLocal2 = sub_0000000142A9D660(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    pArg1->p08 = pLocal2;
    return pArg1;
}
