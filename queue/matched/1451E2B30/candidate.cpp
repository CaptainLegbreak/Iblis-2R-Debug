// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C4560;
struct Object_1451E2B30;
struct Object_1451E2B30_1;
struct Object_1451E2B30_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1451E2B30
{
    Object_1451E2B30_1* p00;                // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

void sub_00000001403C2A60(void*, int);   // 0x00000001403C2A60
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001403C4560(Object_1403C4560*, int);   // 0x00000001403C4560
void* sub_00000001451E2990(void*, void*, int);   // 0x00000001451E2990

// 0x00000001451E2B30
void sub_00000001451E2B30(Object_1451E2B30* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n10;
    if (sub_00000001451E2990(pLocal1, pArg2, nArg3 | 8))
    {
        long long nLocal2 = (long long)pArg1 + (long long)pArg1->p00->n04;
        sub_00000001403C2A60((void*)nLocal2, 0);
        return;
    }
    Object_1403C4560* pLocal3 = (Object_1403C4560*)((long long)pArg1 + (long long)pArg1->p00->n04);
    sub_00000001403C4560(pLocal3, 4);
}
