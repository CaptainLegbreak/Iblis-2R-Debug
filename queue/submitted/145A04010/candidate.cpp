// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A04010;
struct Object_145A04010_1;
struct Object_145A04010_2;
struct Object_145A04010_2
{
    virtual void* Slot0(int);
};
struct Object_145A04010_1
{
    virtual void* Slot0(int);
};
struct Object_145A04010
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    Object_145A04010_1* p50;                // 0x50
    Object_145A04010_2* p58;                // 0x58
};

extern Object_145A04010* g_000000014B8A03A8;   // 0x000000014B8A03A8
void* sub_00000001403357B0(void*, int);   // 0x00000001403357B0
void* sub_000000014035DD10();   // 0x000000014035DD10

// 0x0000000145A04010
void sub_0000000145A04010(Object_145A04010* pArg1)
{
    if (pArg1->p38 != sub_000000014035DD10())
    {
        void* pLocal1 = pArg1->p38;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = sub_00000001403357B0(pLocal1, 1);
        else
            pLocal2 = nullptr;
    }
    if (pArg1->p40 != sub_000000014035DD10())
    {
        void* pLocal3 = pArg1->p40;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = sub_00000001403357B0(pLocal3, 1);
        else
            pLocal4 = nullptr;
    }
    if (pArg1->p48 != sub_000000014035DD10())
    {
        void* pLocal5 = pArg1->p48;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = sub_00000001403357B0(pLocal5, 1);
        else
            pLocal6 = nullptr;
    }
    if (pArg1 != g_000000014B8A03A8)
    {
        Object_145A04010_1* pLocal7 = pArg1->p50;
        void* pLocal8;
        if (pLocal7)
            pLocal8 = pLocal7->Slot0(1);
        else
            pLocal8 = nullptr;
        Object_145A04010_2* pLocal9 = pArg1->p58;
        void* pLocal10;
        if (pLocal9)
        {
            pLocal10 = pLocal9->Slot0(1);
            return;
        }
        pLocal10 = nullptr;
    }
}
