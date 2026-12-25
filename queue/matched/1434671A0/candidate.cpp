// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434671A0;
struct Object_1434671A0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

extern void* g_000000014B079D00;   // 0x000000014B079D00
extern char g_000000014B079D08[];   // 0x000000014B079D08
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void sub_0000000143427060(void*, void*);   // 0x0000000143427060
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
void sub_0000000143467090();   // 0x0000000143467090

// 0x00000001434671A0
void* sub_00000001434671A0(int nArg1, int nArg2)
{
    sub_0000000143427060(g_000000014B079D08, (void*)sub_0000000143467090);
    if (!g_000000014B079D00)
        return nullptr;
    int nLocal1 = sub_00000001433FEE50(g_000000014B079D00);
    void* pLocal2 = nullptr;
    while ((--nLocal1) >= 0)
    {
        Object_1434671A0* pLocal3 = (Object_1434671A0*)sub_0000000143427990(g_000000014B079D00, nLocal1);
        pLocal2 = pLocal3->Slot1(nArg1, nArg2);
        if (pLocal2)
            break;
    }
    return pLocal2;
}
