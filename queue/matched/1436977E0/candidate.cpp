// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall closesocket(void*);
struct Object_143672BE0;
struct Object_1436730C0;
struct Object_1436977E0;
struct Object_1436977E0
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    char _unk0x68[0x188];
    long long a1F0[58];
    char _unk0x3C0[0x1];
    unsigned char n3C1;                 // 0x3C1
};

void sub_0000000143672BE0(Object_143672BE0*, unsigned char);   // 0x0000000143672BE0
int sub_00000001436730C0(Object_1436730C0*, void*);   // 0x00000001436730C0

// 0x00000001436977E0
int sub_00000001436977E0(void* pArg1, Object_1436977E0* pArg2, void* pArg3)
{
    if (pArg2 && pArg2->p58)
    {
        if (pArg3 == (void*)pArg2->a1F0[1] && pArg2->n3C1)
        {
            pArg2->n3C1 = 0;
        }
        else
        {
            sub_00000001436730C0((Object_1436730C0*)pArg1, pArg3);
            sub_0000000143672BE0((Object_143672BE0*)pArg1, 1);
            int nLocal1 = ((int (*)(void*, void*))pArg2->p58)(pArg2->p60, pArg3);
            sub_0000000143672BE0((Object_143672BE0*)pArg1, 0);
            return nLocal1;
        }
    }
    if (pArg2)
    {
        sub_00000001436730C0((Object_1436730C0*)pArg1, pArg3);
    }
    closesocket(pArg3);
    return 0;
}
