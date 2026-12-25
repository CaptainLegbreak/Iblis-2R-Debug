// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B9D50;
struct Object_1451B9D50
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
};

void sub_00000001451B2330(void*, void*);   // 0x00000001451B2330
void sub_00000001451B24D0(void*, void*);   // 0x00000001451B24D0
void* sub_00000001451B2B60(void*, void*);   // 0x00000001451B2B60
void* sub_00000001451B2C60(void*, void*);   // 0x00000001451B2C60

// 0x00000001451B9D50
void sub_00000001451B9D50(Object_1451B9D50* pArg1, int nArg2)
{
    int nLocal1;
    sub_00000001451B2330(&pArg1->n50, sub_00000001451B2B60(&nLocal1, &nArg2));
    int nLocal2;
    sub_00000001451B24D0(&pArg1->n70, sub_00000001451B2C60(&nLocal2, &nArg2));
}
