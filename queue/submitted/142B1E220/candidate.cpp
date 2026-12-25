// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B1E220;
struct Object_142B1E220
{
};

int sub_0000000140549820(void*, void*);   // 0x0000000140549820
namespace ResourceManager { 
void ReleaseManifest_Internal(int);   // 0x0000000142B21360
}

// 0x0000000142B1E220
void sub_0000000142B1E220(void* pArg1)
{
    Object_142B1E220 tLocal2 = {};
    int nLocal1 = sub_0000000140549820(&tLocal2, pArg1);
    ResourceManager::ReleaseManifest_Internal(nLocal1);
}
