// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D820;
struct Object_1433C6480;
struct Object_143361B90;
struct Object_143361B90_1;
struct Object_143361B90
{
    long long _unk0x00[10];
};
struct Object_143361B90_1
{
    long long _unk0x00[1024];
};

void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void sub_0000000143361C80(void*, void*, void*);   // 0x0000000143361C80
// iblis: differs the types here are placeholders, and the code is the same
namespace pmTextureResourceHelper {
bool Init(Object_1433C6480*, void*);   // 0x00000001433C6480
}
namespace pmTextureResourceHelper {
unsigned char GetSubresourceInfo(void*, int, int, void*);   // 0x00000001433C6530
}

// 0x0000000143361B90
unsigned char sub_0000000143361B90(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    Object_143361B90 tLocal1;
    sub_000000014101D820((Object_14101D820*)(&tLocal1));
    sub_0000000143361C80(pArg1, pArg2, &tLocal1);
    Object_143361B90_1 tLocal2;
    pmTextureResourceHelper::Init((Object_1433C6480*)(&tLocal2), &tLocal1);
    return pmTextureResourceHelper::GetSubresourceInfo(&tLocal2, nArg3, nArg4, pArg5);
}
