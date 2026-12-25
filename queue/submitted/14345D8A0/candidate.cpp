// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342BD30;
struct Object_14345D7D0_2;
struct Object_14345D8A0;
struct Object_14345D8A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14345D7D0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

extern Object_14345D7D0_2* g_000000014B079C70[];   // 0x000000014B079C70
void sub_000000014342BCD0(void*);   // 0x000000014342BCD0
void sub_000000014342BD30(Object_14342BD30*);   // 0x000000014342BD30
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0
char sub_000000014345D2A0(int);   // 0x000000014345D2A0
bool sub_000000014345D720();   // 0x000000014345D720
void sub_000000014533DB30(void*);   // 0x000000014533DB30
void* sub_00000001453487A0(void*);   // 0x00000001453487A0
void sub_0000000145348800(void*, void*);   // 0x0000000145348800

// 0x000000014345D8A0
bool sub_000000014345D8A0(Object_14345D8A0* pArg1, char cArg2, int* pArg3)
{
    Object_14345D7D0_2* pLocal1 = (Object_14345D7D0_2*)sub_00000001453487A0(pArg3);
    char cLocal2 = 0;
    if (sub_000000014345D2A0(*pArg3))
        return false;
    sub_0000000145348800(pLocal1, pArg1);
    sub_000000014342BCD0(nullptr);
    int nLocal3 = 0;
    for (; nLocal3 < 10; ++nLocal3)
    {
        if (!g_000000014B079C70[nLocal3])
        {
            g_000000014B079C70[nLocal3] = pLocal1;
            cLocal2 = 1;
            break;
        }
        else if (g_000000014B079C70[nLocal3]->p08 == pArg1->p08)
            break;
    }
    sub_000000014342BD30(nullptr);
    if (nLocal3 == 10 && cArg2)
        *pArg3 = -127;
    if (cLocal2)
        sub_0000000143434BB0(16, (void*)sub_000000014345D720);
    else
        sub_000000014533DB30(pLocal1);
    return *(bool*)&cLocal2;
}
