// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct Object_1408C3920;
struct Object_1408C3920
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x67];
    int n5C0;                               // 0x5C0
    char _unk0x5C4[0xC];
    void* p5D0;                             // 0x5D0
};

extern unsigned char g_0000000145CAE793;   // 0x0000000145CAE793
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
class InventoryItemManager
{
public:
    static void* GetItemInCursor();   // 0x000000014054CA80
};
void* sub_00000001407279C0(void*, unsigned char);   // 0x00000001407279C0
void sub_000000014088D060(D2UIWidgetStrc*);   // 0x000000014088D060
void* sub_000000014088DBF0(void*);   // 0x000000014088DBF0
void* sub_000000014088DC80(void*, void*);   // 0x000000014088DC80
void* sub_00000001408AF790(void*, void*, void*, void*, int, unsigned char, unsigned char, void*, void*);   // 0x00000001408AF790

// 0x00000001408C3920
void sub_00000001408C3920(D2UIWidgetStrc* pArg1)
{
    void* pLocal1 = sub_000000014088DBF0(pArg1);
    if (!pLocal1)
        return;
    sub_00000001403965F0(&pArg1->n558);
    void* pLocal2 = sub_000000014088DC80(pArg1, nullptr);
    if (pLocal2 && !InventoryItemManager::GetItemInCursor())
    {
        Object_1408C3920 tLocal3;
        Object_1408C3920* pLocal4 = &tLocal3;
        void* pLocal5 = sub_00000001407279C0(pLocal4, g_0000000145CAE793);
        int nLocal6 = pArg1->n5C0;
        void* pLocal7 = pArg1->p5D0;
        Buffer tLocal8;
        String_000000014005D040(&pArg1->n558, sub_00000001408AF790(&tLocal8, pLocal1, pLocal7, pLocal2, nLocal6, 1, 0, nullptr, pLocal5));
        FreeBuffer(tLocal8);
    }
    sub_000000014088D060(pArg1);
}
