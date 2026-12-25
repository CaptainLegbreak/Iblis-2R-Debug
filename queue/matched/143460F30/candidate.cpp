// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143460F30;
struct Object_143460F30_1;
struct Object_143460F30_1
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};
struct Object_143460F30
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
};

extern char g_00000001481EE3C0[];   // 0x00000001481EE3C0
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001434263F0(void*);   // 0x00000001434263F0
char sub_0000000143460CB0(int);   // 0x0000000143460CB0
void sub_0000000143463760(void*);   // 0x0000000143463760
void* sub_000000014349B450(void*, void*, int, void*);   // 0x000000014349B450

// 0x0000000143460F30
void* sub_0000000143460F30(Object_143460F30* pArg1, Object_143460F30_1* pArg2, int nArg3, int* pArg4)
{
    sub_00000001434263F0(pArg1);
    pArg1->p00 = g_00000001481EE3C0;
    sub_0000000143463760(pArg1);
    if (sub_0000000143460CB0(*pArg4))
    {
    }
    else if (!pArg2 || (unsigned long long)(unsigned int)nArg3 < 96)
        *pArg4 = 1;
    else
    {
        Object_143460F30_1* pLocal1 = pArg2;
        if (pLocal1->n08 > nArg3)
            *pArg4 = 1;
        else
        {
            void* pLocal2 = sub_00000001433D7BB0((void*)192);
            pArg1->p168 = pLocal2 ? sub_000000014349B450(pLocal2, pLocal1, 0, pArg4) : nullptr;
            if (sub_0000000143460CB0(*pArg4))
            {
            }
            else if (!pArg1->p168)
                *pArg4 = 7;
        }
    }
    return pArg1;
}
