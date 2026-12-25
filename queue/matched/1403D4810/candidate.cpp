// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4810;
struct Object_1403D4810_1;
struct Object_1403D4810
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1403D4810_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403D3F40(void*, void*);   // 0x00000001403D3F40

// 0x00000001403D4810
void* sub_00000001403D4810(Object_1403D4810_1* pArg1, Object_1403D4810* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_00000001403D3F40(pLocal2, &pArg2->n28);
    return pArg1;
}
