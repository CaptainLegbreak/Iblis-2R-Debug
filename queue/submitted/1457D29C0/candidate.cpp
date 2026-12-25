// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403A72B0;
struct Object_1457D29C0;
struct Object_1457D29C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_00000001403A72B0(Object_1403A72B0*);   // 0x00000001403A72B0
void* sub_00000001403A72D0(void*);   // 0x00000001403A72D0
void sub_0000000143C74430(void*, void*);   // 0x0000000143C74430
void* sub_0000000145795860(void*);   // 0x0000000145795860
void* sub_00000001457D3420(void*, void*, void*, int);   // 0x00000001457D3420

// 0x00000001457D29C0
void* sub_00000001457D29C0(Object_1457D29C0* pArg1, void* pArg2)
{
    if (!sub_00000001403A72B0((Object_1403A72B0*)(&pArg1->n40)))
    {
        int nLocal1 = pArg1->n38;
        void* pLocal2 = sub_0000000145795860(&pArg1->n28);
        Buffer tLocal3;
        sub_0000000143C74430(&pArg1->n40, sub_00000001457D3420(&tLocal3, &pArg1->n00, pLocal2, nLocal1));
        FreeBuffer(tLocal3);
    }
    D2Value1414FAA90Strc(pArg2, sub_00000001403A72D0(&pArg1->n40));
    return pArg2;
}
