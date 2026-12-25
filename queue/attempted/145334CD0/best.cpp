// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145333280;
struct Object_145334CD0;
struct Object_145334CD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};
struct Object_145333280
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
void* sub_0000000145334DE0(unsigned char, unsigned char, unsigned int, void*, void*);   // 0x0000000145334DE0
bool sub_0000000145334F40(void*, int, int);   // 0x0000000145334F40
bool sub_00000001453354F0();   // 0x00000001453354F0

// 0x0000000145334CD0
void sub_0000000145334CD0(int nArg1, int nArg2, void* pArg3)
{
    if (!sub_00000001453354F0())
        return;
    void* pLocal1 = nullptr;
    int nLocal2 = 0;
    Object_145334CD0* pLocal3 = nullptr;
    pLocal1 = sub_0000000145334DE0(34, 1, 16, &pLocal3, &nLocal2);
    if (!pLocal1)
    {
        sub_00000001417D5050((void*)"Failed to init Aegis Crash WAM\n");
        return;
    }
    Object_145334CD0* pLocal4 = pLocal3;
    pLocal4->n04 = nArg2;
    pLocal4->n00 = nArg1;
    pLocal4->p08 = pArg3;
    if (!sub_0000000145334F40(pLocal1, nLocal2, 1))
        sub_00000001417D5050((void*)"Failed to send Aegis Crash WAM\n");
    if (pLocal1)
        g_000000014B89C070->Slot2(pLocal1);
}
