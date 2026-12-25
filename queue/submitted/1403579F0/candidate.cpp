// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403569B0;
struct Object_1403579F0;
struct Object_1403579F0
{
    void* _unk0x00[3];
};

void sub_00000001403569B0(Object_1403569B0*);   // 0x00000001403569B0
void* sub_0000000142B63A00();   // 0x0000000142B63A00
namespace ShaderManager { 
void LoadShaderFile(void*, void*, unsigned char, void*);   // 0x0000000142B63C70
}

// 0x00000001403579F0
bool sub_00000001403579F0(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000142B63A00();
    Object_1403579F0 tLocal2;
    ShaderManager::LoadShaderFile(pLocal1, &tLocal2, 6, (void*)"popcorn_uber_shadows_p");
    sub_00000001403569B0((Object_1403569B0*)(&tLocal2));
    return true;
}
