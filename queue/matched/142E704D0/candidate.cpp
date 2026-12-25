// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E704D0;
struct Object_142E704D0_1;
struct Object_142E704D0_1
{
    void* _unk0x00[2];
};
struct Object_142E704D0
{
    char _unk0x00[0xC];
};

void* sub_000000014101FBF0(void*, void*, void*);   // 0x000000014101FBF0
float sub_000000014143FB60(void*, void*);   // 0x000000014143FB60

// 0x0000000142E704D0
unsigned char sub_0000000142E704D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, float* pArg5)
{
    float fLocal1 = sub_000000014143FB60(pArg4, pArg1);
    if (fLocal1 >= 0.0f)
    {
        *pArg5 = 0.0f;
        return 0;
    }
    Object_142E704D0 tLocal2;
    Object_142E704D0_1 tLocal3;
    tLocal2 = *(Object_142E704D0*)sub_000000014101FBF0(&tLocal3, pArg2, pArg3);
    *pArg5 = sub_000000014143FB60(&tLocal2, pArg1) / fLocal1;
    return 1;
}
