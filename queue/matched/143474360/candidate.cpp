// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143474360;
struct Object_143474360
{
    virtual void* Slot0(int);
};

void sub_00000001433D7C20(void*);   // 0x00000001433D7C20
void sub_00000001434746A0(void*);   // 0x00000001434746A0

// 0x0000000143474360
void sub_0000000143474360(Object_143474360** pArg1)
{
    Object_143474360* pLocal1 = *pArg1;
    Object_143474360* pLocal2 = pLocal1;
    void* pLocal3;
    if (pLocal2)
    {
        void* pLocal4;
        if (*(void**)((char*)pLocal2 - 8))
            pLocal4 = pLocal1->Slot0(3);
        else
        {
            sub_00000001433D7C20((char*)pLocal2 - 8);
            pLocal4 = nullptr;
        }
        pLocal3 = pLocal4;
    }
    else
        pLocal3 = nullptr;
    sub_00000001434746A0(pArg1);
}
