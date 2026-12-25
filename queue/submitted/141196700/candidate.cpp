// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141196700;
struct Object_141196700
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_0000000141219C40(int, void*, void*);   // 0x0000000141219C40
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001412446D0(void*);   // 0x00000001412446D0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141196700
void* sub_0000000141196700(Object_141196700* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000141219C40;
    pArg1->p08 = nullptr;
    void* pLocal1 = operator new(184);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001412446D0(pArg3);
        pLocal2 = sub_000000014052EE20(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    pArg1->p08 = pLocal2;
    return pArg1;
}
