// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141128C70;
struct Object_141128C70_1;
struct Object_141128C70_2;
struct Object_141128C70_2
{
    Object_141128C70_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_141128C70_1
{
    char _unk0x00[0x48];
};
struct Object_141128C70
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void sub_0000000141086340(void*, void*, unsigned char);   // 0x0000000141086340
void* sub_00000001410F1650(void*, void*, void*);   // 0x00000001410F1650

// 0x0000000141128C70
void* sub_0000000141128C70(Object_141128C70_2* pArg1, Object_141128C70* pArg2)
{
    Object_141128C70* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001410F1650(&pLocal1->n48, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_0000000141086340(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
