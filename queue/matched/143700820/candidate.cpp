// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143700820;
struct Object_143700820
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};

extern Object_143700820* g_000000014B085E88;   // 0x000000014B085E88
void sub_00000001410E1340(void*);   // 0x00000001410E1340
void sub_0000000143700DC0(void*);   // 0x0000000143700DC0
void sub_0000000143700DD0(void*, void*);   // 0x0000000143700DD0
void sub_0000000143700DE0(void*, void*);   // 0x0000000143700DE0
void sub_000000014372B8D0(int, void*);   // 0x000000014372B8D0

// 0x0000000143700820
void sub_0000000143700820(void* pArg1, int nArg2)
{
    sub_0000000143700DC0(&nArg2);
    if (!pArg1)
        return;
    void* pLocal1 = pArg1;
    sub_0000000143700DD0(&pLocal1, &nArg2);
    void* pLocal2 = pLocal1;
    unsigned char nLocal3 = 1;
    sub_00000001410E1340(&nLocal3);
    void* pLocal4 = nullptr;
    sub_0000000143700DE0(&pLocal2, &pLocal4);
    sub_0000000143700DD0(&pLocal1, &nArg2);
    sub_000000014372B8D0(1, pLocal2);
    g_000000014B085E88->Slot4(pLocal2);
}
