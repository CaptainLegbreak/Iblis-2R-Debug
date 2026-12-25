// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140344DF0;

void* sub_0000000140344450(void*);   // 0x0000000140344450
void* sub_0000000140344DF0(Object_140344DF0*, void*, void*);   // 0x0000000140344DF0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140343670
void* sub_0000000140343670(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(72);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140344450(pArg3);
        pLocal2 = sub_0000000140344DF0((Object_140344DF0*)pLocal1, pArg2, pLocal3);
    }
    else
        pLocal2 = nullptr;
    return pLocal2;
}
