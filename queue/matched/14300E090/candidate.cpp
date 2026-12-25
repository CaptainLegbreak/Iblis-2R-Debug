// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300E090;
struct Object_14300E090
{
    char _unk0x00[0x28];
};

void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
class EntitySystem
{
public:
// iblis: differs this caller does not show the class behind the pointer
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_000000014300BF80(void*, int, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x000000014300BF80
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143017040(void*, int);   // 0x0000000143017040

// 0x000000014300E090
void sub_000000014300E090(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    sub_0000000143017040(pLocal1, nArg3);
    Object_14300E090 tLocal2;
    sub_000000014300BF80(pArg1, nArg3, pArg2, &tLocal2, 0, 1, 1);
    sub_0000000141066AE0(pArg2);
}
