// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451138E0;
struct Object_1451138E0_1;
struct Object_1451138E0
{
    char _unk0x00[0x20];
};
struct Object_1451138E0_1
{
    char _unk0x00[0xB8];
    Object_1451138E0 tB8;                   // 0xB8
    char _unk0xD8[0x48];
    int n120;                               // 0x120
    char _unk0x124[0x55];
    unsigned char n179;                     // 0x179
};

void sub_00000001450951C0(void*, void*, int);   // 0x00000001450951C0
void* sub_0000000145122340(void*, void*);   // 0x0000000145122340

// 0x00000001451138E0
void* sub_00000001451138E0(Object_1451138E0_1* pArg1, Object_1451138E0* pArg2)
{
    Object_1451138E0 tLocal1;
    tLocal1 = pArg1->tB8;
    void* pLocal2 = &pArg1->tB8;
    double dLocal3 = 0.0;
    sub_0000000145122340(pLocal2, &dLocal3);
    sub_00000001450951C0(&pArg1->n179, &pArg1->tB8, pArg1->n120);
    *pArg2 = tLocal1;
    return pArg2;
}
