// Starting point from Iblis-2R, Release 0x140617630 (another build of the same source): right about what the function does, not about Debug's exact form.
// non-original: volatile callback preserves the observed snapshot load before supplying the Steam context.

struct Object_140617630{char unknown0[0x588];bool bFallback,bEnabled;};
struct SteamInterface_140617630{virtual void Slots0();};
struct SteamVtbl_140617630{void* slots[0x110/8];bool(*IsActive)(SteamInterface_140617630*);};
struct SteamContext_140617630{SteamInterface_140617630* pInterface;};
struct sub_000000014005D780_Api{char unknown0[0x80];SteamContext_140617630*(*volatile GetContext)(void*);};
struct sub_0000000141983F70_ClientPtr;
extern sub_0000000141983F70_ClientPtr g_0000000141E51BB0;
extern char g_0000000141C43D40[];
extern SteamContext_140617630 g_0000000141C43D50;
extern char g_0000000141DCF25F;
bool sub_0000000140481490(bool); // 0x0000000140481490
struct Game_140683CB0;
extern Game_140683CB0* g_0000000141E07B00;
struct PanelGroup{char unknown0[0x190];Object_140617630* selected;};
struct UI{char unknown0[0xD0];PanelGroup* group;};
extern UI* g_0000000141E076A8;
// 0x0000000141605610
bool sub_0000000141605610(Object_140617630* p){auto context=(*(sub_000000014005D780_Api**)&g_0000000141E51BB0)?(*(sub_000000014005D780_Api**)&g_0000000141E51BB0)->GetContext(g_0000000141C43D40):&g_0000000141C43D50;auto iface=context->pInterface;bool selected;if((iface&&reinterpret_cast<SteamVtbl_140617630*>(*reinterpret_cast<void**>(iface))->IsActive(iface))||!g_0000000141DCF25F||sub_0000000140481490(false))selected=g_0000000141E076A8->group->selected==p;else selected=reinterpret_cast<void*>(g_0000000141E07B00)==p;return p->bEnabled&&(selected||p->bFallback);}
