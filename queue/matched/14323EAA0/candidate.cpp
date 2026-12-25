// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_14323D960 Object_14323D960;
struct Object_14323D960
{
    unsigned char* p00;                     // 0x00
    char _unk0x08[0x8];
    unsigned char* p10;                     // 0x10
};

int sub_000000014323C610(void*, void*, void*, void*);   // 0x000000014323C610
void sub_000000014323D960(Object_14323D960*);   // 0x000000014323D960

// 0x000000014323EAA0
int sub_000000014323EAA0(Object_14323D960* pArg1, void* pArg2, void* pArg3, int* pArg4, unsigned char nArg5)
{
    unsigned char* pLocal1;
    int nLocal2 = 0;
    sub_000000014323D960(pArg1);
    pLocal1 = pArg1->p00;
    if (pLocal1 >= pArg1->p10)
        goto Label14;
    if (nArg5)
    {
        if (*pLocal1 != 60)
        {
            do
            {
            } while (0);
            nLocal2 = 3;
            goto Label14;
        }
        ++pLocal1;
    }
    *pArg4 = sub_000000014323C610(&pLocal1, pArg1->p10, pArg2, pArg3);
    if (nArg5)
    {
        if (pLocal1 < pArg1->p10 && *pLocal1 != 62)
        {
            do
            {
            } while (0);
            nLocal2 = 3;
            goto Label14;
        }
        ++pLocal1;
    }
    pArg1->p00 = pLocal1;
Label14:
    return nLocal2;
}
