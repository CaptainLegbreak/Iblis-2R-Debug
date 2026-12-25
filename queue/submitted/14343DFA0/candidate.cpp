// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434422B0;
struct Object_143442300;
struct Object_14343DFA0;
struct Object_14343DFA0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
};

int sub_00000001434422B0(Object_1434422B0*);   // 0x00000001434422B0
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300
void* sub_000000014533DA80(void*, void*);   // 0x000000014533DA80
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014343DFA0
void* sub_000000014343DFA0(Object_14343DFA0* pArg1)
{
    if ((char)sub_0000000143442300((Object_143442300*)pArg1) || (char)sub_00000001434422B0((Object_1434422B0*)pArg1))
    {
        return pArg1;
    }
    if (pArg1->p28)
    {
        sub_000000014533DB30(pArg1->p28);
        pArg1->p28 = 0;
    }
    if (pArg1->n10 < pArg1->n14)
    {
        int nLocal1 = pArg1->n10 + !pArg1->n10;
        void* pLocal2 = sub_000000014533DA80(pArg1->p18, (void*)((long long)nLocal1 << 2));
        if (pLocal2)
        {
            pArg1->p18 = pLocal2;
            pArg1->n14 = nLocal1;
        }
    }
    return pArg1;
}
