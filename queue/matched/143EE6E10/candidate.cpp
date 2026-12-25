// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_14038FF10;
struct Panel_140C8F130;

extern char g_000000014B843230[];   // 0x000000014B843230
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
// iblis: differs the function keeps parameters of other sizes
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001406B4530();   // 0x00000001406B4530
void* sub_000000014158F760(void*);   // 0x000000014158F760
bool sub_000000014158F9C0();   // 0x000000014158F9C0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
void sub_0000000143EDCC00(Panel_140C8F130*);   // 0x0000000143EDCC00
void sub_0000000143EE73C0(void*, unsigned char);   // 0x0000000143EE73C0
void sub_0000000143EE7430(void*);   // 0x0000000143EE7430

// 0x0000000143EE6E10
void sub_0000000143EE6E10(Panel_140C8F130* pArg1)
{
    if (sub_0000000140336790())
    {
        if (!sub_000000014158F9C0())
            sub_0000000140536DD0(1);
        void* pLocal1 = sub_00000001406B4530();
        if (pLocal1)
        {
            sub_00000001415DE6A0(pLocal1, 1);
            sub_00000001415DE6A0(pLocal1, 2);
        }
    }
    if (!sub_000000014158F9C0())
        sub_00000001404D6190(1, 1);
    sub_0000000143EE7430(pArg1);
    sub_0000000143EE73C0(pArg1, 1);
    if (sub_0000000140336790())
    {
        Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_000000014158F760(sub_000000014033DC20(g_000000014B843230));
        if (pLocal2 && sub_000000014038FF10(pLocal2))
            sub_00000001415B5F80((D2UIWidgetStrc*)pLocal2);
    }
    sub_00000001403965F0(g_000000014B843230);
    sub_0000000143EDCC00(pArg1);
}
