// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143440100_Self;
struct sub_0000000143440100_Self
{
    char _unk0x00[0x34];
    int nCount;                             // 0x34
    short* pObject;                         // 0x38
};

void* sub_00000001433DDB90(void*, int, int, void*, int);   // 0x00000001433DDB90
int Length(void*);   // 0x00000001433DE010
void sub_0000000143440100(sub_0000000143440100_Self*);   // 0x0000000143440100
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x0000000143440050
void sub_0000000143440050(sub_0000000143440100_Self* pArg1, void* pArg2)
{
    sub_0000000143440100(pArg1);
    int nLocal1 = Length(pArg2);
    pArg1->pObject = (short*)sub_000000014533DA20((void*)((long long)(nLocal1 + 1) << 1));
    if (pArg1->pObject)
    {
        pArg1->nCount = nLocal1;
        sub_00000001433DDB90(pArg2, 0, pArg1->nCount, pArg1->pObject, 0);
        pArg1->pObject[pArg1->nCount] = 0;
    }
}
