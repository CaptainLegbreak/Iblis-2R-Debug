// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407143F0;
struct Object_1407143F0
{
    void* _unk0x00[2];
};

extern char g_0000000145C7EC28[];   // 0x0000000145C7EC28
extern char g_0000000149E8D680[];   // 0x0000000149E8D680
class tracy
{
public:
// iblis: differs this caller does not show the class behind the pointer
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140714910(void*, void*);   // 0x0000000140714910
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001407143F0
void dFloorDraw(void* pArg1)
{
    Object_1407143F0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145C7EC28, 1);
    sub_0000000140714910(g_0000000149E8D680, pArg1);
    sub_000000014033AAB0(&tLocal1);
}
