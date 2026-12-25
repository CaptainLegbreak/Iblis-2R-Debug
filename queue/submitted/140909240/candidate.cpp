// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140909240;
struct Object_140909240_1;
struct Object_140909240_1
{
    char _unk0x00[0x38];
};
struct Object_140909240
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void sub_000000014090A960(void*, void*);   // 0x000000014090A960
void sub_000000014090AA80(void*, void*);   // 0x000000014090AA80

// 0x0000000140909240
void sub_0000000140909240(Object_140909240** pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = &(*pArg1)->n10;
    unsigned char nLocal2 = nArg2;
    sub_000000014090A960(pLocal1, &nLocal2);
    void* pLocal3 = &(*pArg1)->n40;
    Object_140909240_1 tLocal4;
    unsigned char nLocal5;
    sub_00000001403D3C30(&tLocal4, pArg3, sub_0000000140335370(&nLocal5));
    sub_000000014090AA80(pLocal3, &tLocal4);
    sub_00000001403D4E00(&tLocal4);
}
