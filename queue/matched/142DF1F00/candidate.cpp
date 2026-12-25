// The code of 0x0000000142DF2000 with other addresses and constants; the names are placeholders.
#include "intrin.h"


extern unsigned char g_000000014B021B4A;   // 0x000000014B021B4A
int sub_0000000141A35DA0(void*, void*, int, void*, void*, void*, ...);   // 0x0000000141A35DA0

// 0x0000000142DF1F00
int sub_0000000142DF1F00(int nArg1)
{
    int nLocal1 = 1 << nArg1;
    if (nLocal1 & 47)
    {
        return 6;
    }
    else
    {
        if (nLocal1 & 16)
        {
            return 12;
        }
    }
    do
    {
        do
        {
            if (!g_000000014B021B4A && true)
            {
                switch (sub_0000000141A35DA0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_billboard.h", (void*)"PopcornFX::Drawers::BBModeIPP", 0x97, (void*)"false", (void*)"false", (void*)"Control point shouldn't be reached."))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021B4A = 1;
                }
            }
        } while (false);
    } while (false);
    return 0;
}
