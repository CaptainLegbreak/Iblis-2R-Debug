// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405886D0;
struct Object_1405886D0
{
    char _unk0x00[0x38];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* sub_000000014058AEF0(void*);   // 0x000000014058AEF0
void* sub_000000014058B0D0(void*);   // 0x000000014058B0D0
bool sub_00000001415801C0(void*, float);   // 0x00000001415801C0

// 0x00000001405886D0
void sub_00000001405886D0(void* pArg1, int nArg2)
{
    float fLocal1 = 1.0f;
    float fLocal2 = 0.0f;
    float fLocal3 = (float)nArg2 / 1e+02f;
    float fLocal4 = *(float*)sub_0000000140539080(&fLocal3, &fLocal2, &fLocal1);
    void* pLocal5 = pArg1;
    void** pLocal6 = (void**)sub_000000014058AEF0(pLocal5);
    for (void** pLocal7 = (void**)sub_000000014058B0D0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        void* pLocal8 = *pLocal6;
        Object_1405886D0 tLocal9;
        unsigned char nLocal10;
        sub_00000001403D3C30(&tLocal9, pLocal8, sub_0000000140335370(&nLocal10));
        sub_00000001415801C0(&tLocal9, fLocal4);
        sub_00000001403D4E00(&tLocal9);
    }
}
