// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1408F5140;
struct TradePanel;
struct Unk_14010F420_UI;
struct Widget;
struct Object_1408F5140
{
    void* _unk0x00[3];
};
struct TradePanel
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Widget
{
    void Draw();   // 0x00000001415B0380
};

extern char g_0000000145CB72C0[];   // 0x0000000145CB72C0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860

// 0x00000001408F5140
void Draw(TradePanel* pArg1)
{
    Object_1408F5140 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145CB72C0, 1);
    void* pLocal2 = (void*)strlen((const char*)sub_000000014033DC20(&pArg1->n08));
    void* pLocal3 = sub_000000014033DC20(&pArg1->n08);
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    Unk_14010F420_UI* pLocal4 = sub_000000014158F860();
    if (sub_000000014040C970(pLocal4, (void*)0x58A6C9ACC4942E9C))
        ((Widget*)pArg1)->Draw();
    sub_000000014033AAB0(&tLocal1);
}
