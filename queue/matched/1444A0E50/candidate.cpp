// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444A0E50;
struct Object_1444A0E50
{
    char _unk0x00[0x23C04];
    int n23C04;                             // 0x23C04
    int n23C08;                             // 0x23C08
    char _unk0x23C0C[0x4];
    void** p23C10;                          // 0x23C10
    void* p23C18;                           // 0x23C18
    void* p23C20;                           // 0x23C20
    void* p23C28;                           // 0x23C28
    char _unk0x23C30[0x10];
    void** p23C40;                          // 0x23C40
    void* p23C48;                           // 0x23C48
    void* p23C50;                           // 0x23C50
    void* p23C58;                           // 0x23C58
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720
int sub_000000014449ECD0(void*, void*);   // 0x000000014449ECD0
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) void ReleaseSemaphore(void*, int, int);

// 0x00000001444A0E50
void sub_00000001444A0E50(Object_1444A0E50* pArg1)
{
    if (pArg1->n23C04 != 0)
    {
        pArg1->n23C04 = 0;
        for (int nLocal1 = 0; nLocal1 < pArg1->n23C08; ++nLocal1)
        {
            ReleaseSemaphore(pArg1->p23C40[nLocal1], 1, 0);
            sub_000000014449ECD0(pArg1->p23C10[nLocal1], nullptr);
            if (pArg1->p23C40[nLocal1])
                CloseHandle(pArg1->p23C40[nLocal1]);
        }
        ReleaseSemaphore(pArg1->p23C50, 1, 0);
        sub_000000014449ECD0(pArg1->p23C18, nullptr);
        if (pArg1->p23C48)
            CloseHandle(pArg1->p23C48);
        if (pArg1->p23C58)
            CloseHandle(pArg1->p23C58);
        if (pArg1->p23C50)
            CloseHandle(pArg1->p23C50);
        sub_00000001442BA720(pArg1->p23C40);
        sub_00000001442BA720(pArg1->p23C10);
        sub_00000001442BA720(pArg1->p23C20);
        sub_00000001442BA720(pArg1->p23C28);
    }
}
