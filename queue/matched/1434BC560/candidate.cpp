// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BC560;
struct Object_1434BC560_1;
struct Object_1434BC560_1
{
    virtual void* Slot0(int);
};
struct Object_1434BC560
{
    char _unk0x00[0x18];
    Object_1434BC560_1* p18;                // 0x18
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
void* sub_00000001434BFEA0(void*, int);   // 0x00000001434BFEA0

// 0x00000001434BC560
void sub_00000001434BC560(Object_1434BC560* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < sub_00000001433FEE50(pArg1->p18); ++nLocal1)
    {
        Object_1434BC560_1* pLocal2 = pArg1->p18;
        void* pLocal3 = sub_0000000143427990(pLocal2, nLocal1);
        void* pLocal4;
        if (pLocal3)
            pLocal4 = sub_00000001434BFEA0(pLocal3, 1);
        else
            pLocal4 = nullptr;
    }
    Object_1434BC560_1* pLocal5 = pArg1->p18;
    void* pLocal6;
    if (pLocal5)
    {
        pLocal6 = pLocal5->Slot0(1);
        return;
    }
    pLocal6 = nullptr;
}
