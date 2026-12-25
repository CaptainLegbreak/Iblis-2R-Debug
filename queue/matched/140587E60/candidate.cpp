// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140587E60;
struct Object_140587E60
{
    char _unk0x00[0x38];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
bool sub_00000001415801C0(void*, float);   // 0x00000001415801C0

// 0x0000000140587E60
void sub_0000000140587E60(void* pArg1, int nArg2)
{
    float fLocal1 = 1.0f;
    float fLocal2 = 0.0f;
    float fLocal3 = (float)nArg2 / 1e+02f;
    float fLocal4 = *(float*)sub_0000000140539080(&fLocal3, &fLocal2, &fLocal1);
    Object_140587E60 tLocal5;
    unsigned char nLocal6;
    sub_00000001403D3C30(&tLocal5, (void*)"master", sub_0000000140335370(&nLocal6));
    sub_00000001415801C0(&tLocal5, fLocal4);
    sub_00000001403D4E00(&tLocal5);
}
