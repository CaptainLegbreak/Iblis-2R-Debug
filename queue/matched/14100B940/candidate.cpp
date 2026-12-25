// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14100B940;
struct sub_0000000142EF6520_Object;
struct Object_14100B940
{
    void* _unk0x00[2];
};

extern char g_0000000145DD0AE0[];   // 0x0000000145DD0AE0
extern void* g_000000014A96B478;   // 0x000000014A96B478
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000142EF5C00(void*, void*, unsigned char, unsigned char, int);   // 0x0000000142EF5C00
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520

// 0x000000014100B940
void EndRenderPass(sub_0000000142EF6520_Object* pArg1, void** pArg2)
{
    Object_14100B940 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145DD0AE0, 1);
    g_000000014A96B478 = nullptr;
    sub_0000000142EF5C00(pArg1, *pArg2, 9, 1, -1);
    sub_0000000142EF6520(pArg1);
    sub_000000014033AAB0(&tLocal1);
}
