// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BEF50;
struct Object_1434BEF50
{
    char _unk0x00[0x10];
    int* p10;                               // 0x10
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_00000001434270F0(void*, void*);   // 0x00000001434270F0
void sub_00000001434278A0(void*, int, int, void*);   // 0x00000001434278A0
int sub_00000001434279F0(void*, int);   // 0x00000001434279F0
// iblis: differs its result is read at the size this caller uses
char sub_00000001434BFF10(int);   // 0x00000001434BFF10

// 0x00000001434BEF50
void sub_00000001434BEF50(Object_1434BEF50* pArg1, void** pArg2, int nArg3)
{
    if (!*pArg2)
    {
        void* pLocal1 = sub_00000001433D7BB0((void*)40);
        *pArg2 = pLocal1 ? sub_00000001434270F0(pLocal1, pArg1->p10) : nullptr;
    }
    if (!*pArg2 || sub_00000001434BFF10(*pArg1->p10))
        return;
    void* pLocal2 = *pArg2;
    int nLocal3 = sub_00000001433FEE50(pLocal2);
    int nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        int nLocal5 = sub_00000001434279F0(pLocal2, nLocal4);
        if (nLocal5 == nArg3)
            return;
        if (nLocal5 > nArg3)
            break;
    }
    sub_00000001434278A0(pLocal2, nArg3, nLocal4, pArg1->p10);
}
