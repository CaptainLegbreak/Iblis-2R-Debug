// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14351FA30)(int, void*);
struct Object_14351FA30;
struct Object_14351FA30_1;
struct Object_14351FA30_2;
struct Object_14351FA30_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14351FA30_1
{
    Fn_14351FA30 p00;                       // 0x00
    void* p08;                              // 0x08
};
struct Object_14351FA30
{
    virtual void Slot0();
    virtual bool Slot1(void*, void*);
};

void sub_000000014351FDC0(void*);   // 0x000000014351FDC0

// 0x000000014351FA30
void* sub_000000014351FA30(Object_14351FA30* pArg1, Object_14351FA30_2* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_14351FA30_1* pArg6)
{
    if (0)
        sub_000000014351FDC0(&pArg5);
    bool bLocal1 = pArg1->Slot1(pArg3, &pArg4);
    if (pArg6 && pArg6->p00)
    {
        int nLocal2 = bLocal1 ? 1 : 2;
        pArg6->p00(nLocal2, pArg6->p08);
    }
    pArg2->p00 = pArg4;
    pArg2->p08 = pArg4;
    return pArg2;
}
