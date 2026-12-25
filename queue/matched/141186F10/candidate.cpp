// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141186F10;
struct Object_141186F10
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000141218730(int, void*, void*);   // 0x0000000141218730
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141243F20(void*);   // 0x0000000141243F20
void* Element_1411C5A50(void*, void*);   // 0x00000001412C06A0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141186F10
void* sub_0000000141186F10(Object_141186F10* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000141218730;
    pArg1->p08 = nullptr;
    void* pLocal1 = operator new(112);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000141243F20(pArg3);
        pLocal2 = Element_1411C5A50(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    pArg1->p08 = pLocal2;
    return pArg1;
}
