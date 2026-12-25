// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430BD150;
struct Object_1430BD150
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_0000000140388C40(void*, void*);   // 0x0000000140388C40
void* sub_00000001430BD030(int, int);   // 0x00000001430BD030
int sub_00000001430BD380(int);   // 0x00000001430BD380

// 0x00000001430BD150
void* sub_00000001430BD150(Object_1430BD150* pArg1, void** pArg2, int nArg3)
{
    if (nArg3 == 3)
    {
        void* pLocal1 = sub_00000001430BD030(nArg3, sub_00000001430BD380(pArg1->n08));
        void* pLocal2 = sub_00000001430BD030(nArg3, pArg1->n08);
        *pArg2 = sub_0000000140388C40(&pLocal2, &pLocal1);
        return pArg2;
    }
    *pArg2 = sub_00000001430BD030(nArg3, pArg1->n08);
    return pArg2;
}
