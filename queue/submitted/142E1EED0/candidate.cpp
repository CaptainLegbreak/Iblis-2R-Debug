// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1EED0;
struct Object_142E1EED0_1;
struct Object_142E1EED0_1
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_142E1EED0
{
    char _unk0x00[0x8];
    Object_142E1EED0_1* p08;                // 0x08
};

extern unsigned char g_000000014B021B47;   // 0x000000014B021B47
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000142DFDC30(void*);   // 0x0000000142DFDC30

// 0x0000000142E1EED0
void* sub_0000000142E1EED0(Object_142E1EED0* pArg1, void* pArg2)
{
    do
    {
        if (!g_000000014B021B47 && sub_0000000142DFDC30(pArg1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_draw_requests.h", (void*)"PopcornFX::Drawers::SBase_DrawRequest::StorageClass", 171, (void*)"!Empty()", (void*)"!Empty()", (void*)"!Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021B47 = 1;
            }
        }
    } while (0);
    pArg1->p08->Slot1(pArg2);
    return pArg2;
}
