// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14367D800;
struct Object_14367D800_1;
struct Object_1436A8500;
struct Object_1436A85E0_Arg1;
struct Object_1436A85E0_Arg2;
struct Object_1436A85E0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1436A85E0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_14367D800_1
{
    char _unk0x00[0xBC8];
    unsigned char nBC8;                     // 0xBC8
    char _unk0xBC9[0x26F];
    unsigned char nE38;                     // 0xE38
    char _unk0xE39[0x7];
    void* pE40;                             // 0xE40
    Object_14367D800* pE48;                 // 0xE48
};
struct Object_14367D800
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    long long n10;                          // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
};
struct Object_1436A8500
{
    void* _unk0x00[2];
};

void sub_00000001436724A0(void*, void*, int);   // 0x00000001436724A0
void sub_000000014367DBD0(void*);   // 0x000000014367DBD0
int sub_000000014367E0A0(void*);   // 0x000000014367E0A0
int sub_000000014367E2A0(void*);   // 0x000000014367E2A0
void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500
void* sub_00000001436A85E0(Object_1436A85E0_Arg1, Object_1436A85E0_Arg2);   // 0x00000001436A85E0
// iblis: differs its verified types are not declared in this unit
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);

// 0x000000014367D800
int sub_000000014367D800(Object_14367D800_1* pArg1, void** pArg2)
{
    Object_14367D800* pLocal1 = pArg1->pE48;
    int nLocal2 = 0;
    do
    {
    } while (0);
    *pArg2 = nullptr;
    if (!pLocal1)
    {
        do
        {
        } while (0);
        return 6;
    }
    EnterCriticalSection(pLocal1->p18);
    nLocal2 = pLocal1->n20;
    LeaveCriticalSection(pLocal1->p18);
    if (nLocal2 != 0)
    {
        sub_000000014367E0A0(pArg1);
        if (!pArg1->pE40)
        {
            int nLocal3 = sub_000000014367E2A0(pArg1);
            sub_000000014367DBD0(&pArg1->nE38);
            return nLocal3;
        }
        sub_000000014367DBD0(&pArg1->nE38);
        *pArg2 = pArg1->pE40;
    }
    else
    {
        Object_1436A8500 tLocal4;
        long long nLocal5 = (long long)sub_00000001436A85E0(*(Object_1436A85E0_Arg1*)sub_00000001436A8500(&tLocal4), *(Object_1436A85E0_Arg2*)(&pArg1->nBC8));
        if (nLocal5 < 0)
            nLocal5 = 0;
        if (pLocal1->n08 == 0)
            pLocal1->n08 = 1;
        else if (nLocal5 >= pLocal1->n10)
            pLocal1->n08 <<= 1;
        if (pLocal1->n08 > 250)
            pLocal1->n08 = 250;
        pLocal1->n10 = nLocal5 + (unsigned long long)pLocal1->n08;
        sub_00000001436724A0(pArg1, (void*)(unsigned long long)pLocal1->n08, 1);
    }
    return 0;
}
