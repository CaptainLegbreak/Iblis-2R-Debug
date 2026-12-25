// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434635A0;
struct Object_1434635A0
{
    char _unk0x00[0x148];
    void* p148;                             // 0x148
};

void* sub_0000000143417A80(void*, void*, unsigned char, char, void*);   // 0x0000000143417A80
void* sub_0000000143418510(void*);   // 0x0000000143418510
void sub_0000000143418570(void*, void*);   // 0x0000000143418570
// iblis: differs the function keeps parameters of other sizes
char sub_0000000143460CB0(int);   // 0x0000000143460CB0

// 0x00000001434635A0
void* sub_00000001434635A0(Object_1434635A0* pArg1, void* pArg2, int* pArg3)
{
    if (sub_0000000143460CB0(*pArg3))
        return pArg1;
    if (!pArg2)
    {
        *pArg3 = 1;
        return pArg1;
    }
    void* pLocal1 = sub_0000000143418510(pArg1->p148);
    pArg1->p148 = sub_0000000143417A80(pArg1->p148, pArg2, 0, 1, pArg3);
    if (sub_0000000143460CB0(*pArg3))
        return pArg1;
    sub_0000000143418570(pArg1->p148, pLocal1);
    if (sub_0000000143418510(pArg1->p148) != pLocal1)
        *pArg3 = 1;
    return pArg1;
}
