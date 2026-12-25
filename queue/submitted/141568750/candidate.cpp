// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141568750;
struct Object_141568750
{
    char _unk0x00[0x38];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
float sub_0000000141580140(void*);   // 0x0000000141580140

// 0x0000000141568750
int sub_0000000141568750()
{
    Object_141568750 tLocal1;
    unsigned char nLocal2;
    sub_00000001403D3C30(&tLocal1, (void*)"master", sub_0000000140335370(&nLocal2));
    int nLocal3 = (int)(sub_0000000141580140(&tLocal1) * 255.0f);
    sub_00000001403D4E00(&tLocal1);
    return nLocal3;
}
