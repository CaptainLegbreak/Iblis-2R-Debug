// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143474BA0;
struct Object_143474BA0
{
    virtual void* Slot0(int);
};

void sub_0000000143428290(void*, void*, void*, void*);   // 0x0000000143428290
char sub_0000000143471B00(int);   // 0x0000000143471B00
bool sub_0000000143471D50(void*, void*);   // 0x0000000143471D50
char sub_0000000143474F50(void*, void*);   // 0x0000000143474F50

// 0x0000000143474BA0
unsigned char sub_0000000143474BA0(void* pArg1, Object_143474BA0* pArg2, int* pArg3)
{
    if (sub_0000000143471B00(*pArg3) || sub_0000000143474F50(pArg1, pArg2))
    {
        Object_143474BA0* pLocal1 = pArg2;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
        return 0;
    }
    else
    {
        sub_0000000143428290(pArg1, pArg2, (void*)sub_0000000143471D50, pArg3);
        if (sub_0000000143471B00(*pArg3))
        {
            Object_143474BA0* pLocal3 = pArg2;
            void* pLocal4;
            if (pLocal3)
                pLocal4 = pLocal3->Slot0(1);
            else
                pLocal4 = nullptr;
            return 0;
        }
        return 1;
    }
}
