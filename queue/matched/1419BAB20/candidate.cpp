// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BAB20;
struct Object_1419BAB20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_00000001419BED90(void*);   // 0x00000001419BED90
void* sub_00000001419C3740(void*, void*);   // 0x00000001419C3740

// 0x00000001419BAB20
void sub_00000001419BAB20(Object_1419BAB20* pArg1, long long nArg2)
{
    Object_1419BAB20* pLocal1 = pArg1;
    int** pLocal2 = (int**)(&pLocal1->n08);
    int** pLocal3 = (int**)(&pLocal1->n10);
    void** pLocal4 = (void**)(&pLocal1->n18);
    void* pLocal5 = sub_00000001419BED90(pArg1);
    int* pLocal6 = (int*)sub_00000001419C3740(pLocal5, (void*)nArg2);
    *pLocal2 = pLocal6;
    *pLocal3 = pLocal6;
    *pLocal4 = &pLocal6[nArg2];
}
