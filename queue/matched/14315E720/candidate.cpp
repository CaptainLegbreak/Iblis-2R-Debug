// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Material;
struct Object_14315E720;
struct Object_14315E8F0;
struct Object_14315E720
{
    void* _unk0x00[2];
};
struct Material
{
    char _unk0x00[0x1AF4];
    float f1AF4;                            // 0x1AF4
    float f1AF8;                            // 0x1AF8
    float f1AFC;                            // 0x1AFC
    float f1B00;                            // 0x1B00
};

extern char g_0000000147EC8790[];   // 0x0000000147EC8790
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
float sub_000000014315E8F0(Object_14315E8F0*, void*, float);   // 0x000000014315E8F0
bool sub_000000014315E9B0(void*, void*, unsigned char);   // 0x000000014315E9B0

// 0x000000014315E720
void CreateStandardMaterialConstants(Material* pArg1, void* pArg2)
{
    Object_14315E720 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147EC8790, 1);
    pArg1->f1B00 = sub_000000014315E8F0((Object_14315E8F0*)pArg2, (void*)"EmissiveIntensity", pArg1->f1B00);
    if (sub_000000014315E9B0(pArg2, (void*)"PrimaryAlphaThresholdEnabled", 0))
        pArg1->f1AF4 = sub_000000014315E8F0((Object_14315E8F0*)pArg2, (void*)"PrimaryAlphaThreshold", pArg1->f1AF4);
    if (sub_000000014315E9B0(pArg2, (void*)"SecondaryAlphaThresholdEnabled", 0))
        pArg1->f1AF8 = sub_000000014315E8F0((Object_14315E8F0*)pArg2, (void*)"SecondaryAlphaThreshold", pArg1->f1AF8);
    if (sub_000000014315E9B0(pArg2, (void*)"MaterialThresholdEnabled", 0))
        pArg1->f1AFC = sub_000000014315E8F0((Object_14315E8F0*)pArg2, (void*)"MaterialThreshold", pArg1->f1AFC);
    sub_000000014033AAB0(&tLocal1);
}
