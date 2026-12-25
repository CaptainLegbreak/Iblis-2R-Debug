// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_142A0E200;
struct Object_142A0E200_1;
struct Object_142A0E200_2;
struct Object_142A0E200
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    double f18;                         // 0x18
};
struct Object_142A0E200_1
{
    void* p00;                          // 0x00
};
struct Object_142A0E200_2
{
    void* _unk0x00[1];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670

// 0x0000000142A0E200
void sub_0000000142A0E200(Object_142A0E200* pArg1)
{
    float fLocal1 = (float)pArg1->n00;
    int nLocal2;
    *(Object_142A0E200_2*)&pArg1->f18 = *(Object_142A0E200_2*)&((Object_142A0E200_1*)sub_00000001403D4670((Object_1403D4670*)(&nLocal2), (float)(int)(*(float*)((char*)pArg1 + 24) / fLocal1 + 0.5f) * fLocal1, (float)(int)(*(float*)((char*)pArg1 + 28) / fLocal1 + 0.5f) * fLocal1))->p00;
}
