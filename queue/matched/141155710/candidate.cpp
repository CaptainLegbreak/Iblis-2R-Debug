// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141155710;
struct Object_141155710_1;
struct Object_141155710_1
{
    void* _unk0x00[5];
};
struct Object_141155710
{
    void* _unk0x00[2];
};

extern char g_0000000145E6DFE8[];   // 0x0000000145E6DFE8
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014122E060(void*, void*);   // 0x000000014122E060
void* sub_000000014129D2A0(void*, void*);   // 0x000000014129D2A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001412A0F10(void*, void*);   // 0x00000001412A0F10

// 0x0000000141155710
void sHandleUninitializedMountPoints(void* pArg1)
{
    Object_141155710 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145E6DFE8, 1);
    Object_141155710_1 tLocal2;
    void* pLocal3 = sub_000000014129D2A0(pArg1, &tLocal2);
    void* pLocal4;
    void* pLocal5 = *(void**)sub_00000001412A0F10(&pLocal4, &pArg1);
    sub_000000014122E060(pLocal3, pLocal5);
    sub_000000014033AAB0(&tLocal1);
}
