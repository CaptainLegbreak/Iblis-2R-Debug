// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038FF10;
struct Owner_00000001413418C0;

extern unsigned char g_000000014B846240;   // 0x000000014B846240
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
bool GetRenderingToHD();   // 0x000000014158F0B0
void* GetPanel(void*);   // 0x000000014158F760
namespace Widget { 
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
}
void sub_0000000143F93500(void*);   // 0x0000000143F93500

// 0x0000000143F933A0
void sub_0000000143F933A0(void* pArg1)
{
    void* pLocal1 = GetPanel((void*)"LoadScreenPanel");
    if (!g_000000014B846240 && !GetRenderingToHD() && (!pLocal1 || !sub_000000014038FF10((Object_14038FF10*)pLocal1)))
    {
        sub_0000000143F93500(pArg1);
        g_000000014B846240 = 1;
    }
    Widget::Update((Owner_00000001413418C0*)pArg1);
}
