// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_143660EA0;
struct Object_143660EA0_1;
struct Object_143660EA0_2;
struct Object_143660EA0_3;
struct Object_143660EA0_4;
struct Object_143660EA0_4
{
    void* _unk0x00[2];
};
struct Object_143660EA0_3
{
    void* _unk0x00[2];
};
struct Object_143660EA0_2
{
    void* _unk0x00[2];
};
struct Object_143660EA0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_143660EA0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x14];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    IAllocator_415AEB00* p30;               // 0x30
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void sub_0000000143662290(void*);   // 0x0000000143662290
void sub_0000000143662530(void*, int);   // 0x0000000143662530
bool sub_0000000143662570(int);   // 0x0000000143662570
void* sub_00000001436635C0(void*, void*);   // 0x00000001436635C0
void* sub_00000001436638C0(void*, void*);   // 0x00000001436638C0
void* sub_0000000143663900(void*, void*);   // 0x0000000143663900
void* sub_0000000143663970(void*, void*);   // 0x0000000143663970
void* sub_00000001436639A0(void*, void*);   // 0x00000001436639A0
void sub_0000000143663BE0(void*);   // 0x0000000143663BE0
void sub_0000000143663C20(void*);   // 0x0000000143663C20
void sub_00000001436642B0(void*);   // 0x00000001436642B0
void sub_00000001436642D0(void*);   // 0x00000001436642D0
void sub_0000000143664E00(int, void*);   // 0x0000000143664E00
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0
void sub_000000014378FA10(void*, void*);   // 0x000000014378FA10
int sub_000000014378FBB0(void*, int);   // 0x000000014378FBB0
extern "C" __declspec(dllimport) void* CreateIoCompletionPort(void*, int, int, int);
extern "C" __declspec(dllimport) int GetLastError();

// 0x0000000143660EA0
void* sub_0000000143660EA0(Object_143660EA0* pArg1, unsigned char* pArg2)
{
    IAllocator_415AEB00* pLocal1 = pArg1->p30 ? pArg1->p30 : FOG_GetAllocator();
    IAllocator_415AEB00* pLocal2 = pLocal1;
    Object_143660EA0_1* pLocal3 = (Object_143660EA0_1*)sub_00000001436635C0(pLocal2, pLocal2);
    pLocal3->n08 = pArg1->n28;
    void* pLocal4;
    Object_143660EA0_2 tLocal5;
    sub_00000001436638C0(&tLocal5, sub_0000000143663970(&pLocal4, &pLocal3));
    void* pLocal6 = CreateIoCompletionPort((void*)-1, 0, 0, 1);
    pLocal3->p10 = pLocal6;
    if (pLocal3->p10 == (void*)-1)
    {
        sub_0000000143662530((void*)"Failed to create IO Completion Port.", GetLastError());
        if (pArg2)
            *pArg2 = sub_0000000143662570(GetLastError());
        void* pLocal7 = nullptr;
        sub_0000000143663BE0(&tLocal5);
        return pLocal7;
    }
    Object_143660EA0_3 tLocal8;
    Object_143660EA0_4 tLocal9;
    sub_0000000143663900(&tLocal9, sub_00000001436639A0(&tLocal8, &pLocal3));
    int nLocal10 = sub_000000014378F7B0(&pLocal3->n18, (void*)sub_0000000143662290, pLocal3, pArg1->n10);
    if (!sub_000000014033AD30(&nLocal10))
    {
        sub_0000000143664E00(nLocal10, (void*)"Failed to create IO thread.");
        if (pArg2)
            *pArg2 = 7;
        void* pLocal11 = nullptr;
        sub_0000000143663C20(&tLocal9);
        sub_0000000143663BE0(&tLocal5);
        return pLocal11;
    }
    sub_000000014378FA10(&pLocal3->n18, pArg1->p00);
    sub_000000014378FBB0(&pLocal3->n18, pArg1->n08);
    sub_00000001436642D0(&tLocal9);
    sub_00000001436642B0(&tLocal5);
    if (pArg2)
        *pArg2 = 0;
    Object_143660EA0_1* pLocal12 = pLocal3;
    sub_0000000143663C20(&tLocal9);
    sub_0000000143663BE0(&tLocal5);
    return pLocal12;
}
