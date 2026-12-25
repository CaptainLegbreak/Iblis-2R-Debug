// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBF810;
struct Object_143CBF810
{
    virtual void Slot0();
    virtual void Slot1(void*);
};

// 0x0000000143CBF810
void* sub_0000000143CBF810(Object_143CBF810** pArg1, Object_143CBF810* pArg2, void* pArg3)
{
    *pArg1 = pArg2;
    (*pArg1)->Slot1(pArg3);
    return pArg1;
}
