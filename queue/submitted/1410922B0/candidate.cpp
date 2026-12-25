// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410922B0;
struct Object_1410922B0
{
    char _unk0x00[0x24];
    float f24;                              // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    unsigned char n30;                      // 0x30
    char _unk0x31[0x47];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x1F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x3];
    int n9C;                                // 0x9C
};

void* sub_00000001404262F0(void*);   // 0x00000001404262F0
void* sub_000000014085FA60(void*);   // 0x000000014085FA60

// 0x00000001410922B0
void* sub_00000001410922B0(Object_1410922B0* pArg1)
{
    pArg1->f24 = 1.0f;
    pArg1->f28 = 1.0f;
    pArg1->f2C = 0.7f;
    sub_00000001404262F0(&pArg1->n30);
    sub_000000014085FA60(&pArg1->n78);
    pArg1->n98 = 0;
    pArg1->n9C = 130;
    return pArg1;
}
