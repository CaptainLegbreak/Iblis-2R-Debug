// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A41730;
struct Object_145A41730_1;
struct Object_145A41730_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_145A41730
{
    virtual void Slot0();
    virtual void* Slot1(void*);
};

void* sub_0000000145A466F0();   // 0x0000000145A466F0

// 0x0000000145A41730
void* sub_0000000145A41730(Object_145A41730_1* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1;
    if (nArg3 == 1)
    {
        Object_145A41730* pLocal2 = *(Object_145A41730**)sub_0000000145A466F0();
        pLocal1 = pLocal2->Slot1(pArg2);
    }
    else
        pLocal1 = pArg2;
    pArg1->p00 = pLocal1;
    pArg1->n08 = nArg3;
    return pArg1;
}
