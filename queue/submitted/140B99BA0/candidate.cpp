// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_140B99BA0)(void*, int, int);
struct IAllocator_415AEB00;
struct Object_140B99BA0;
struct Object_140B99BA0_1;
struct Object_140B99BA0_1
{
    char _unk0x00[0x8];
    Fn_140B99BA0 p08;                       // 0x08
};
struct Object_140B99BA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char an08[1];                  // 0x08
};
struct IAllocator_415AEB00
{
    Object_140B99BA0_1* pVtbl;              // 0x00
};

void* sub_00000001403810B0(void*, void*, void*);   // 0x00000001403810B0
int sub_0000000140B9CF50(void*);   // 0x0000000140B9CF50
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000140B99BA0
void sub_0000000140B99BA0(int nArg1, int nArg2, void* pArg3)
{
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    Object_140B99BA0* pLocal2 = (Object_140B99BA0*)pLocal1->pVtbl->p08(pLocal1, 264, 16);
    if (!pLocal2)
        return;
    pLocal2->n00 = nArg1;
    pLocal2->n04 = nArg2;
    sub_00000001403810B0(pLocal2->an08, pArg3, (void*)255);
    pLocal2->an08[255] = 0;
    sub_0000000140B9CF50(pLocal2);
}
