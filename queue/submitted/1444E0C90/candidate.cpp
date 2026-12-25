// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444E0C90;
struct Object_1444E0C90_1;
struct Object_1444E0C90_2;
struct Object_1444E0C90_3;
struct Object_1444E0C90_3
{
    char _unk0x00[0x30];
    double d30;                             // 0x30
    double d38;                             // 0x38
};
struct Object_1444E0C90_2
{
    char _unk0x00[0x198];
    Object_1444E0C90_3* p198;               // 0x198
    void* p1A0;                             // 0x1A0
    Object_1444E0C90_3* p1A8;               // 0x1A8
};
struct Object_1444E0C90_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x8994F];
    unsigned char nB2760;                   // 0xB2760
    char _unk0xB2761[0x6B7];
    unsigned char nB2E18;                   // 0xB2E18
};
struct Object_1444E0C90
{
    int n00;                                // 0x00
    char _unk0x04[0x8BC];
    unsigned char n8C0;                     // 0x8C0
    char _unk0x8C1[0x87];
};

int sub_00000001444D74A0(void*);   // 0x00000001444D74A0
int sub_00000001444DAF70(void*);   // 0x00000001444DAF70

// 0x00000001444E0C90
int sub_00000001444E0C90(Object_1444E0C90_1* pArg1)
{
    Object_1444E0C90* pLocal1 = (Object_1444E0C90*)(&pArg1->nB2E18);
    Object_1444E0C90_2* pLocal2 = (Object_1444E0C90_2*)(sub_00000001444DAF70(pArg1) ? &(&pLocal1[pLocal1->n00] + 1)->n8C0 : &pArg1->nB2760);
    return !sub_00000001444D74A0(&pArg1->n28E10) && (void*)((char*)pLocal2->p198 - 400) > (void*)pLocal2->p1A0 && pLocal2->p198 < pLocal2->p1A8 && *(double*)((char*)pLocal2->p198 - 152) - *(double*)((char*)pLocal2->p198 - 144) == 1.0 && *(double*)((char*)pLocal2->p198 - 352) - *(double*)((char*)pLocal2->p198 - 344) == 1.0 && pLocal2->p198->d30 - pLocal2->p198->d38 == 1.0 ? 1 : 0;
}
