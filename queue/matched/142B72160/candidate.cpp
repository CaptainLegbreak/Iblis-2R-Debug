// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B72160;
struct Object_142B72160_1;
struct Object_142B72160_2;
struct Object_142B72160_3;
struct ShaderManager;
struct Object_142B72160_3
{
    void* _unk0x00[2];
};
struct Object_142B72160_2
{
    void* _unk0x00[2];
};
struct Object_142B72160_1
{
    void* _unk0x00[2];
};
struct Object_142B72160
{
    void* _unk0x00[2];
};
struct ShaderManager
{
    void* LoadShader(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142B63F90
};

void* sub_0000000142B6D9E0(void*);   // 0x0000000142B6D9E0

// 0x0000000142B72160
void* sub_0000000142B72160(ShaderManager* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142B72160 tLocal1;
    Object_142B72160_1 tLocal2;
    tLocal2 = *(Object_142B72160_1*)sub_0000000142B6D9E0(&tLocal1);
    Object_142B72160_2 tLocal3;
    Object_142B72160_3 tLocal4;
    tLocal4 = *(Object_142B72160_3*)sub_0000000142B6D9E0(&tLocal3);
    Object_142B72160_1 tLocal5;
    tLocal5 = tLocal2;
    Object_142B72160_3 tLocal6;
    tLocal6 = tLocal4;
    pArg1->LoadShader(pArg2, pArg3, &tLocal6, pArg4, &tLocal5, nullptr, nullptr);
    return pArg2;
}
