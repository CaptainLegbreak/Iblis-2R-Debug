// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14500B1D0;
struct Object_14503DE40;
struct Object_14500B1D0
{
    virtual void Slot0(void*);
};
struct Object_14503DE40
{
    void* p00;                              // 0x00
    char _unk0x08[0xD0];
    Object_14500B1D0* pD8;                  // 0xD8
    void* pE0;                              // 0xE0
    void* pE8;                              // 0xE8
    void* pF0;                              // 0xF0
    void* pF8;                              // 0xF8
    void* p100;                             // 0x100
    void* p108;                             // 0x108
    void* p110;                             // 0x110
    void* p118;                             // 0x118
};

extern char g_0000000149382058[];   // 0x0000000149382058
void* sub_0000000140473CD0(void*);   // 0x0000000140473CD0
void* sub_0000000144FD62F0(void*);   // 0x0000000144FD62F0
void* sub_0000000144FD6910(void*, void*, void*);   // 0x0000000144FD6910
void* sub_0000000144FD7020(void*, void*, void*);   // 0x0000000144FD7020
void* sub_0000000144FD9070(void*, void*, void*);   // 0x0000000144FD9070
void* sub_0000000144FD97E0(void*, void*);   // 0x0000000144FD97E0
void* sub_0000000144FD9AE0(void*, void*);   // 0x0000000144FD9AE0
void* sub_0000000144FDA5B0(void*, void*, void*);   // 0x0000000144FDA5B0
void* sub_0000000144FDA760(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144FDA760
void* sub_0000000144FDB3E0(void*, void*, void*);   // 0x0000000144FDB3E0
void* sub_000000014503DE40(Object_14503DE40*, void*);   // 0x000000014503DE40
void sub_000000014503DFF0(void*);   // 0x000000014503DFF0

// 0x000000014500B1D0
void* sub_000000014500B1D0(Object_14503DE40* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    sub_000000014503DE40(pArg1, pArg2);
    pArg1->p00 = g_0000000149382058;
    unsigned char nLocal1 = 0;
    Object_14500B1D0* pLocal2 = (Object_14500B1D0*)sub_0000000144FDB3E0(pArg1, sub_0000000140473CD0(pArg3), &nLocal1);
    pArg1->pD8 = pLocal2;
    void* pLocal3 = sub_0000000144FD9AE0(pArg1, pArg1);
    pArg1->pE0 = pLocal3;
    void* pLocal4 = sub_0000000144FD97E0(pArg1, pArg1);
    pArg1->pE8 = pLocal4;
    void* pLocal5 = sub_0000000144FD9070(pArg1, pArg1->pE0, pArg1->pE8);
    pArg1->pF0 = pLocal5;
    void* pLocal6 = sub_0000000144FD62F0(pArg1);
    pArg1->pF8 = pLocal6;
    void* pLocal7 = sub_0000000144FD6910(pArg1, pArg1->pE0, pArg1->pF8);
    pArg1->p100 = pLocal7;
    void* pLocal8 = sub_0000000144FDA760(pArg1, pArg1, pArg1->pF0, pArg1->pD8, pArg1->pE0, pArg1->p100, pArg2, &nArg4);
    pArg1->p108 = pLocal8;
    void* pLocal9 = sub_0000000144FD7020(pArg1, pArg1->pF0, pArg2);
    pArg1->p110 = pLocal9;
    void* pLocal10 = sub_0000000144FDA5B0(pArg1, pArg1->pE0, pArg1->p108);
    pArg1->p118 = pLocal10;
    sub_000000014503DFF0(pArg1);
    pArg1->pD8->Slot0(pArg1->pE8);
    return pArg1;
}
