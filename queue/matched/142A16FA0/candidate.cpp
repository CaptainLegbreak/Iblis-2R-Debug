// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A16FA0;
struct Object_142A17370;
struct Object_142A16FA0
{
    virtual void* Slot0(int);
};
struct Object_142A17370
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void sub_0000000142A33390(void*, void*);   // 0x0000000142A33390

// 0x0000000142A16FA0
void sub_0000000142A16FA0(Object_142A16FA0* pArg1)
{
    if (g_000000014AFBF2D0 && g_000000014AFBF2D0->p10)
    {
        void* pLocal1 = g_000000014AFBF2D0->p10;
        sub_0000000142A33390(pLocal1, pArg1);
        return;
    }
    Object_142A16FA0* pLocal2 = pArg1;
    void* pLocal3;
    if (pLocal2)
    {
        pLocal3 = pLocal2->Slot0(1);
        return;
    }
    pLocal3 = nullptr;
}
