// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141187410;
struct Object_141187410
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000141218A10(int, void*, void*);   // 0x0000000141218A10
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141243F80(void*);   // 0x0000000141243F80
void* sub_00000001412C1460(void*, void*);   // 0x00000001412C1460
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141187410
void* sub_0000000141187410(Object_141187410* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000141218A10;
    pArg1->p08 = nullptr;
    void* pLocal1 = operator new(104);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000141243F80(pArg3);
        pLocal2 = sub_00000001412C1460(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    pArg1->p08 = pLocal2;
    return pArg1;
}
