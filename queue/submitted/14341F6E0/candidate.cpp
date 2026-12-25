// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143442480;
struct Object_143442480_1;
struct Object_143442630;
struct Object_143442FD0;
struct Object_143442480
{
    char _unk0x00[0x210];
};
struct Object_143442480_1
{
    virtual void* Slot0(int);
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x5C];
    int n78;                                // 0x78
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
char sub_000000014341EC50(int);   // 0x000000014341EC50
void* sub_000000014341EC80(void*);   // 0x000000014341EC80
void* sub_0000000143442480(Object_143442480*, Object_143442480_1*, int*);   // 0x0000000143442480
void* sub_0000000143442630(Object_143442630*, void*, void*, int*);   // 0x0000000143442630
void sub_0000000143442FD0(Object_143442FD0*);   // 0x0000000143442FD0

// 0x000000014341F6E0
void* sub_000000014341F6E0(void* pArg1, int nArg2, void* pArg3, int* pArg4)
{
    if (sub_000000014341EC50(*pArg4))
        return nullptr;
    int nLocal1 = 959;
    if (nArg2 & 0xFFFFFC40)
    {
        *pArg4 = 0x1030B;
        return nullptr;
    }
    if (nArg2 & 0x80)
    {
        *pArg4 = 0x10305;
        return nullptr;
    }
    void* pLocal2 = sub_00000001433D7BB0((void*)216);
    Object_143442480_1* pLocal3 = pLocal2 ? (Object_143442480_1*)sub_000000014341EC80(pLocal2) : nullptr;
    if (!pLocal3)
    {
        *pArg4 = 7;
        return nullptr;
    }
    if (sub_000000014341EC50(pLocal3->n78))
    {
        *pArg4 = pLocal3->n78;
        Object_143442480_1* pLocal4 = pLocal3;
        void* pLocal5;
        if (pLocal4)
            pLocal5 = pLocal4->Slot0(1);
        else
            pLocal5 = nullptr;
        return nullptr;
    }
    pLocal3->n18 = nArg2;
    Object_143442480 tLocal6;
    sub_0000000143442480(&tLocal6, pLocal3, pArg4);
    sub_0000000143442630((Object_143442630*)(&tLocal6), pArg1, pArg3, pArg4);
    if (sub_000000014341EC50(*pArg4))
    {
        Object_143442480_1* pLocal7 = pLocal3;
        void* pLocal8;
        if (pLocal7)
            pLocal8 = pLocal7->Slot0(1);
        else
            pLocal8 = nullptr;
        pLocal3 = nullptr;
    }
    Object_143442480_1* pLocal9 = pLocal3;
    sub_0000000143442FD0((Object_143442FD0*)(&tLocal6));
    return pLocal9;
}
