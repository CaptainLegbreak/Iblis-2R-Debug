// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B64A50;
struct Object_142B64A50_1;
struct Object_142B64A50_1;
struct Object_142B64A50
{
    void* _unk0x00[2];
};
struct Object_142B64A50_1
{
    void* _unk0x00[2];
};

namespace ShaderManager { 
void LoadShaderCompute(void*, void*, void*, Object_142B64A50_1);   // 0x0000000142B64B00
}
void* sub_0000000142B6D1F0(void*, void*, void*);   // 0x0000000142B6D1F0
void* sub_0000000142B74510(void*);   // 0x0000000142B74510
void* sub_0000000142B75060(void*);   // 0x0000000142B75060

// 0x0000000142B64A50
void* sub_0000000142B64A50(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142B64A50 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = sub_0000000142B74510(pArg4);
    void* pLocal4 = sub_0000000142B75060(pArg4);
    ShaderManager::LoadShaderCompute(pArg1, pArg2, pArg3, *(Object_142B64A50_1*)sub_0000000142B6D1F0(pLocal1, pLocal3, pLocal4));
    return pArg2;
}
