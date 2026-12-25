// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14483EA40)(void*, void*, int);
struct Buffer;
struct IAllocator_415AEB00;
struct Object_14483EA40;
struct Object_14483EA40_1;
struct Object_14483EA40_2;
struct Object_14483EA40_3;
struct Object_14483EA40_3
{
    char _unk0x00[0x10];
};
struct Object_14483EA40_2
{
    char _unk0x00[0x8];
};
struct Object_14483EA40_1
{
    char _unk0x00[0x8];
    Fn_14483EA40 p08;                       // 0x08
};
struct Object_14483EA40
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x37];
    int n60;                                // 0x60
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct IAllocator_415AEB00
{
    Object_14483EA40_1* pVtbl;              // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void* bcGetFileSize(void*);   // 0x0000000143791470
int bcReadFile(void**, void*, int, int*);   // 0x00000001437917F0
bool sub_0000000143C9A560(void*);   // 0x0000000143C9A560
void sub_0000000143C9C210(void*, int, void*);   // 0x0000000143C9C210
void* sub_000000014484C650(void*, void*);   // 0x000000014484C650
void* sub_0000000144850550(void*, void*);   // 0x0000000144850550
void sub_0000000144854610(void*);   // 0x0000000144854610

// 0x000000014483EA40
void sub_000000014483EA40(void* pArg1, Object_14483EA40* pArg2, void* pArg3)
{
    if (pArg2->n60 != 0)
    {
        if (sub_0000000143C9A560(pArg3))
        {
            Buffer tLocal1;
            void* pLocal2 = InlineString16(&tLocal1);
            int nLocal3 = pArg2->n60;
            sub_0000000143C9C210(pArg3, nLocal3, pLocal2);
            FreeBuffer(tLocal1);
        }
        return;
    }
    void* pLocal4;
    sub_00000001437905E0(&pLocal4);
    int nLocal5 = sub_0000000143791140(&pLocal4, sub_000000014033DC20(&pArg2->n28), 2, 0);
    if (!sub_000000014033AD30(&nLocal5))
    {
        sub_0000000143790650(&pLocal4);
        return;
    }
    void* pLocal6 = bcGetFileSize(&pLocal4);
    IAllocator_415AEB00* pLocal7 = FOG_GetAllocator();
    void* pLocal8 = pLocal7->pVtbl->p08(pLocal7, pLocal6, 16);
    Object_14483EA40_2 tLocal9;
    Object_14483EA40_3 tLocal10;
    sub_000000014484C650(&tLocal10, sub_0000000144850550(&tLocal9, &pLocal8));
    int nLocal11;
    int nLocal12 = bcReadFile(&pLocal4, pLocal8, (int)pLocal6, &nLocal11);
    if (!sub_000000014033AD30(&nLocal12))
    {
        if (sub_0000000143C9A560(pArg3))
        {
            Buffer tLocal13;
            sub_0000000143C9C210(pArg3, 1, InlineString16(&tLocal13));
            FreeBuffer(tLocal13);
        }
        sub_0000000144854610(&tLocal10);
        sub_0000000143790650(&pLocal4);
        return;
    }
    if (sub_0000000143C9A560(pArg3))
    {
        unsigned char nLocal14;
        void* pLocal15 = sub_0000000140335370(&nLocal14);
        void* pLocal16 = pLocal8;
        Buffer tLocal17;
        sub_00000001403840C0(&tLocal17, pLocal16, pLocal6, pLocal15);
        sub_0000000143C9C210(pArg3, 0, &tLocal17);
        FreeBuffer(tLocal17);
    }
    sub_0000000144854610(&tLocal10);
    sub_0000000143790650(&pLocal4);
}
