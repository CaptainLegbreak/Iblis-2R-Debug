// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14155A530;
struct PhysicsTreeMeshAsset;
struct Object_14155A530
{
    void* _unk0x00[3];
};

extern char g_0000000145F91D68[];   // 0x0000000145F91D68
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_0000000141119F20(void*);   // 0x0000000141119F20
bool sub_000000014155A4F0(void*);   // 0x000000014155A4F0
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x000000014155A530
bool WaitForLoad(PhysicsTreeMeshAsset* pArg1)
{
    Object_14155A530 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F91D68, 1);
    void* pLocal2 = (void*)strlen((const char*)sub_000000014033DC20(sub_0000000141119B50(pArg1)));
    void* pLocal3 = sub_000000014033DC20(sub_0000000141119B50(pArg1));
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    while (sub_0000000141119F20(pArg1))
    {
        sub_000000014378FC10();
    }
    bool bLocal4 = sub_000000014155A4F0(pArg1);
    sub_000000014033AAB0(&tLocal1);
    return bLocal4;
}
