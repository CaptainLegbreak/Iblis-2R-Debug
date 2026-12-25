// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A1E640;
struct Object_141A1E640_1;
struct Object_141A1E640_1
{
    char _unk0x00[0x28];
    Object_141A1E640** p28;                 // 0x28
    Object_141A1E640** p30;                 // 0x30
};
struct Object_141A1E640
{
    virtual void* Slot0(int);
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000141A1E640
void sub_0000000141A1E640(Object_141A1E640_1* pArg1)
{
    Object_141A1E640** pLocal1 = pArg1->p28;
    Object_141A1E640** pLocal2 = pArg1->p30;
    while (pLocal1 != pLocal2)
    {
        Object_141A1E640* pLocal3 = *pLocal1;
        ++pLocal1;
        Object_141A1E640* pLocal4 = pLocal3;
        Object_141A1E640* pLocal5 = pLocal4;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = pLocal5->Slot0(1);
        else
            pLocal6 = nullptr;
    }
    Object_141A1E640** pLocal7 = pArg1->p28;
    sub_00000001437D56D0(pLocal7);
}
