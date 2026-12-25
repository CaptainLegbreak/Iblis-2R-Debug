// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143460E50;
struct Object_143460E50
{
    virtual void* Slot0(int);
};

extern char g_00000001481EE3C0[];   // 0x00000001481EE3C0
void* sub_00000001434263F0(void*);   // 0x00000001434263F0
char sub_0000000143460C80(int);   // 0x0000000143460C80
char sub_0000000143460CB0(int);   // 0x0000000143460CB0
void* sub_0000000143461440(void*, void*);   // 0x0000000143461440
void sub_0000000143463760(void*);   // 0x0000000143463760
void* sub_000000014349C030(void*, void*, void*);   // 0x000000014349C030

// 0x0000000143460E50
void* sub_0000000143460E50(void** pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    sub_00000001434263F0(pArg1);
    *pArg1 = g_00000001481EE3C0;
    sub_0000000143463760(pArg1);
    if (sub_0000000143460CB0(*pArg4))
    {
    }
    else
    {
        Object_143460E50* pLocal1 = (Object_143460E50*)sub_000000014349C030(pArg2, pArg3, pArg4);
        if (sub_0000000143460C80(*pArg4))
        {
            sub_0000000143461440(pArg1, pLocal1);
            Object_143460E50* pLocal2 = pLocal1;
            void* pLocal3;
            if (pLocal2)
                pLocal3 = pLocal2->Slot0(1);
            else
                pLocal3 = nullptr;
        }
    }
    return pArg1;
}
