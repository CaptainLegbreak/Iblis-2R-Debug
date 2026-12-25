// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_1432596D0 Object_1432596D0;
typedef struct Object_1432596D0_1 Object_1432596D0_1;
struct Object_1432596D0_1
{
    char _unk0x00[0x18];
};
struct Object_1432596D0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_1432596D0_1* p08;                // 0x08
};

int sub_0000000143259610(void*, void*, void*);   // 0x0000000143259610

// 0x00000001432596D0
int sub_00000001432596D0(Object_1432596D0* pArg1, void* pArg2, void** pArg3)
{
    void* pLocal1;
    unsigned int nLocal2;
    int nLocal3 = 0;
    nLocal2 = pArg1->n00;
    if (nLocal2 == 0)
    {
        nLocal3 = sub_0000000143259610(pArg1, pArg2, &pLocal1);
        if (nLocal3 != 0)
            goto Label5;
        goto Label5;
    }
    pLocal1 = (char*)(&pArg1->p08[(unsigned long long)nLocal2]) - 24;
Label5:
    *pArg3 = pLocal1;
    return nLocal3;
}
