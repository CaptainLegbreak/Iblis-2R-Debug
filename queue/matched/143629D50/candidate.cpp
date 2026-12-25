// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PoolLock;
struct Object_143629D50;
struct Object_143629D50_1;
struct Object_143629D50_2;
struct Object_143629D50_2
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_143629D50_1
{
    char _unk0x00[0x8];
    Object_143629D50_2* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Object_143629D50
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x67];
    int n98;                                // 0x98
    char _unk0x9C[0x1C];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x31];
    unsigned char n16A;                     // 0x16A
};

void* sub_00000001403A62D0(void*, void*, int);   // 0x00000001403A62D0
void sub_0000000143629E50(void*);   // 0x0000000143629E50
void sub_00000001436306F0(void*, void*);   // 0x00000001436306F0
void* sub_0000000143635620(void*, void*);   // 0x0000000143635620
int sub_0000000143635A40(void*);   // 0x0000000143635A40
int sub_0000000143653950(void*);   // 0x0000000143653950
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730

// 0x0000000143629D50
void sub_0000000143629D50(Object_143629D50* pArg1, Object_143629D50_1* pArg2, int nArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = 1;
    sub_00000001436306F0(&pArg1->n16A, &nLocal1);
    if (nArg4)
    {
        void* pLocal2 = (void*)(unsigned long long)(unsigned int)sub_0000000143653950(pArg2->p10);
        sub_00000001403A62D0(&pArg1->n138, &pLocal2, 5);
    }
    sub_000000014378F6B0((D2PoolLock*)(&pArg1->n30));
    pArg2->p08->n3C = nArg3;
    void* pLocal3 = &pArg1->nB8;
    sub_0000000143635620(pLocal3, &pArg2);
    if (sub_0000000143635A40(&pArg1->nB8) == pArg1->n98)
    {
        sub_0000000143629E50(pArg1);
        return;
    }
    sub_000000014378F730((D2PoolLock*)(&pArg1->n30));
}
