// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345D7D0;
struct Object_14345D7D0_1;
struct Object_14345D7D0_2;
struct Object_14345D7D0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14345D7D0_1
{
    void* _unk0x00[2];
};
struct Object_14345D7D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

extern Object_14345D7D0_2* g_000000014B079C70[];   // 0x000000014B079C70
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
char sub_000000014345D2A0(int);   // 0x000000014345D2A0
void* sub_000000014345D680(void*, void*);   // 0x000000014345D680

// 0x000000014345D7D0
unsigned char sub_000000014345D7D0(void* pArg1, int* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_14345D7D0* pLocal2 = (Object_14345D7D0*)sub_000000014345D680(pArg1, pArg2);
    if (sub_000000014345D2A0(*pArg2) || !pLocal2)
        return 0;
    Object_14345D7D0_1 tLocal3;
    sub_0000000143424F60(&tLocal3, nullptr);
    for (int nLocal4 = 0; nLocal4 < 10; ++nLocal4)
    {
        if (g_000000014B079C70[nLocal4] && g_000000014B079C70[nLocal4]->p08 == pLocal2->p08)
        {
            nLocal1 = 1;
            break;
        }
    }
    sub_0000000143424FD0(&tLocal3);
    return nLocal1;
}
