// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140520A60;
struct Object_140520A60
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

int sub_0000000140369110();   // 0x0000000140369110
int sub_00000001404D1570(int);   // 0x00000001404D1570
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_00000001405207E0(void*);   // 0x00000001405207E0
void sub_0000000140520880(void*, int, int, int);   // 0x0000000140520880
int sub_0000000140524200(void*, int);   // 0x0000000140524200
void* sub_0000000140531B00(void*, void*);   // 0x0000000140531B00

// 0x0000000140520A60
bool sub_0000000140520A60(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    if (sub_00000001405207E0(sub_0000000140531B00(pLocal1, nullptr)))
    {
        sub_0000000140520880(pArg1, nArg2, nArg3, 0);
        return true;
    }
    void* pLocal2 = pArg1;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    unsigned int nLocal6;
    int nLocal7;
    if (sub_00000001405207E0(sub_0000000140531B00(pLocal2, (void*)1)) && (nLocal6 = (nLocal7 = sub_00000001404D1570(*(int*)(pLocal5 = pArg1, sub_0000000140531B00(pLocal5, nullptr))), (pLocal4 = sub_000000014051D4C0(), sub_0000000140524200(pLocal4, nLocal7))), sub_0000000140369110() - ((Object_140520A60*)(pLocal3 = pArg1, sub_0000000140531B00(pLocal3, nullptr)))->n0C > nLocal6))
    {
        sub_0000000140520880(pArg1, nArg2, nArg3, 1);
        return true;
    }
    return false;
}
