// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143165E50;
struct Object_143165E50
{
    virtual void Slot0();
    virtual int Slot1(void*, void*);
};

// 0x0000000143165E50
int sub_0000000143165E50(Object_143165E50** pArg1, void* pArg2, int nArg3)
{
    if (!pArg2)
        return 0;
    return (*pArg1)->Slot1(pArg2, (void*)(unsigned long long)(unsigned int)nArg3);
}
