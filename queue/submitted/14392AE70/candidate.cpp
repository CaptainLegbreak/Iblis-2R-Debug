// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14392AE70;
struct Object_14392AE70_1;
struct Object_14392AE70_2;
struct Object_14392AE70_2
{
    char _unk0x00[0x8];
    Object_14392AE70* p08;                  // 0x08
};
struct Object_14392AE70_1
{
    char _unk0x00[0x8];
    Object_14392AE70* p08;                  // 0x08
};
struct Object_14392AE70
{
    Object_14392AE70* p00;                  // 0x00
    unsigned char n08;                      // 0x08
};

void sub_00000001439294F0(void*, void*);   // 0x00000001439294F0

// 0x000000014392AE70
void* sub_000000014392AE70(Object_14392AE70_2* pArg1, Object_14392AE70_1* pArg2)
{
    Object_14392AE70* pLocal1 = pArg2->p08;
    sub_00000001439294F0(&pArg1->p08->p00, &pArg2);
    sub_00000001439294F0(&pArg1->p08->n08, &pLocal1);
    Object_14392AE70* pLocal2 = pArg1->p08;
    pArg1->p08 = nullptr;
    pArg2->p08 = pLocal2;
    pLocal1->p00 = pLocal2;
    return pLocal2;
}
