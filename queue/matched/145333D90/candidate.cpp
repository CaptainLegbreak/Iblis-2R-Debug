// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145333280;
struct Object_145333280
{
    virtual void Slot0();
    virtual void* Slot1(void*);
    virtual void Slot2(void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
int sub_00000001447F3D20(void*, int*, void*, int);   // 0x00000001447F3D20

// 0x0000000145333D90
bool sub_0000000145333D90(void** pArg1, unsigned int* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = g_000000014B89C070->Slot1((void*)(unsigned long long)*pArg2);
    if (!pLocal1)
    {
        sub_00000001417D5050((void*)"Failed to allocate %u bytes for decompressed core", *pArg2);
        return false;
    }
    unsigned int nLocal2 = *pArg2;
    int nLocal3 = sub_00000001447F3D20(pLocal1, (int*)(&nLocal2), pArg3, nArg4);
    if (nLocal3 != 0)
    {
        sub_00000001417D5050((void*)"Failed to decompressed core!");
        g_000000014B89C070->Slot2(pLocal1);
        return false;
    }
    *pArg2 = nLocal2;
    *pArg1 = pLocal1;
    return true;
}
