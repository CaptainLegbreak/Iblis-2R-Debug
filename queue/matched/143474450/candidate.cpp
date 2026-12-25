// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143474450;
struct Object_143474450
{
    virtual void* Slot0(int);
};

void sub_0000000143474660(void*);   // 0x0000000143474660

// 0x0000000143474450
void sub_0000000143474450(Object_143474450** pArg1)
{
    Object_143474450* pLocal1 = *pArg1;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    sub_0000000143474660(pArg1);
}
