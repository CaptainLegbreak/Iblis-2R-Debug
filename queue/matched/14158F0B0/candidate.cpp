// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415985A0;

extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
bool sub_00000001415985A0(Object_1415985A0*);   // 0x00000001415985A0

namespace UISystem {
// 0x000000014158F0B0
bool GetRenderingToHD()
{
    return g_000000014AAE1FC8 ? sub_00000001415985A0((Object_1415985A0*)g_000000014AAE1FC8) : D2HDGetHDRendererOn();
}
}
