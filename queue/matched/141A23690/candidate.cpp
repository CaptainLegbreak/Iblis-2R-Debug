// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A23690;
struct Object_141A23690_1;
struct Object_141A23690_1
{
    char _unk0x00[0x20];
    Object_141A23690* p20;                  // 0x20
    void* p28;                              // 0x28
};
struct Object_141A23690
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
};

int sub_0000000141A1A530(void*);   // 0x0000000141A1A530

// 0x0000000141A23690
void* sub_0000000141A23690(Object_141A23690_1* pArg1, void* pArg2)
{
    if (!pArg2)
        return nullptr;
    void* pLocal1 = (void*)(long long)sub_0000000141A1A530(pArg2);
    Object_141A23690* pLocal2 = pArg1->p20;
    Object_141A23690* pLocal3 = &pLocal2[(long long)pArg1->p28];
    while (pLocal2 != pLocal3)
    {
        Object_141A23690* pLocal4 = pLocal2;
        ++pLocal2;
        Object_141A23690* pLocal5 = pLocal4;
        if (pLocal5->p00 == pLocal1)
            return pLocal5;
    }
    return nullptr;
}
