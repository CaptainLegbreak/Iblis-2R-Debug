// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143341230;
struct Object_143341230_1;
struct Object_143341230_2;
struct Object_143341230_2
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_143341230_1
{
    Object_143341230_2* p00;                // 0x00
    Object_143341230* p08;                  // 0x08
};
struct Object_143341230
{
    Object_143341230* p00;                  // 0x00
    int n08;                                // 0x08
};

// 0x0000000143341230
void* sub_0000000143341230(Object_143341230_1* pArg1)
{
    Object_143341230* pLocal1 = pArg1->p08;
    if (pLocal1)
        pArg1->p08 = pLocal1->p00;
    else
        pLocal1 = (Object_143341230*)pArg1->p00->Slot1(0x1000, 16);
    pLocal1->p00 = nullptr;
    pLocal1->n08 = 0;
    return pLocal1;
}
