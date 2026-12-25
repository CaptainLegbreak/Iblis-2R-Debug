// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C9930;
struct Object_1433C9930_1;
struct Object_1433C9930_2;
struct Object_1433D7B10;
struct Object_1433C9930_2
{
    char _unk0x00[0x30];
};
struct Object_1433C9930_1
{
    char _unk0x00[0x20];
};
struct Object_1433C9930
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_1433C9930_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    char _unk0x14[0x4];
    Object_1433C9930_2* p18;                // 0x18
    int n20;                                // 0x20
    char _unk0x24[0xC];
    unsigned char n30;                      // 0x30
};

void* sub_00000001433C97C0(void*, void*);   // 0x00000001433C97C0
void* sub_00000001433C9F80(void*, void*);   // 0x00000001433C9F80
void* sub_00000001433CA430(int, void*);   // 0x00000001433CA430
void* sub_00000001433D7B10(Object_1433D7B10*, void*);   // 0x00000001433D7B10

// 0x00000001433C9930
void* sub_00000001433C9930(Object_1433C9930* pArg1, void* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n00; ++nLocal1)
    {
        pArg2 = sub_00000001433C9F80(&pArg1->p08[(unsigned long long)nLocal1], pArg2);
    }
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->n10; ++nLocal2)
    {
        pArg2 = sub_00000001433C97C0(&pArg1->p18[(unsigned long long)nLocal2], pArg2);
    }
    pArg2 = sub_00000001433CA430(pArg1->n20, pArg2);
    pArg2 = sub_00000001433D7B10((Object_1433D7B10*)(&pArg1->n30), pArg2);
    return pArg2;
}
