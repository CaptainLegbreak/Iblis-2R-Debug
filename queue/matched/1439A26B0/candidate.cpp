// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439A26B0;
struct Object_1439A26B0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

void* sub_00000001438472D0(void*, void*, void*);   // 0x00000001438472D0
void* sub_00000001438483C0(void*, int, int);   // 0x00000001438483C0
void* sub_00000001439A25B0(int, int, int, int);   // 0x00000001439A25B0
void* sub_00000001439A36D0(void*, void*, void*);   // 0x00000001439A36D0

// 0x00000001439A26B0
void* sub_00000001439A26B0(void* pArg1, Object_1439A26B0* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    void* pLocal1;
    sub_00000001438483C0(&pLocal1, nArg3, nArg5);
    void* pLocal2;
    void* pLocal3;
    sub_00000001439A36D0(&pLocal1, &pLocal3, sub_00000001438483C0(&pLocal2, (int)(long long)sub_00000001439A25B0(nArg3, nArg4, nArg7, pArg2->n0C) - 1, (int)(long long)sub_00000001439A25B0(nArg5, nArg6, nArg8, pArg2->n0C) - 1));
    sub_00000001438472D0(pArg1, &pLocal1, &pLocal3);
    return pArg1;
}
