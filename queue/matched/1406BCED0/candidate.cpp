// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E610;
struct Object_1406BCED0;
struct Object_1406BCED0_1;
struct Widget;
struct Object_1406BCED0_1
{
    void* _unk0x00[3];
};
struct Object_1406BCED0
{
    void* _unk0x00[2];
};

int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
bool sub_000000014040F370(void*);   // 0x000000014040F370
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_00000001406BDC10(void*);   // 0x00000001406BDC10
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_000000014158F130();   // 0x000000014158F130
void* sub_000000014158F190();   // 0x000000014158F190
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0

// 0x00000001406BCED0
void sub_00000001406BCED0(int* pArg1, int* pArg2)
{
    void* pLocal1 = sub_000000014158F130();
    *pArg1 = (int)pLocal1;
    void* pLocal2 = sub_000000014158F130();
    void* pLocal3 = sub_000000014158F190();
    *pArg2 = (int)pLocal2 + (int)pLocal3;
    Widget* pLocal4 = (Widget*)sub_00000001406BDC10((void*)"PanelBordersPanel");
    Widget* pLocal5 = pLocal4 ? FindDescendant(pLocal4, (char const*)"LeftClickCatcher") : nullptr;
    Widget* pLocal6 = pLocal4 ? FindDescendant(pLocal4, (char const*)"RightClickCatcher") : nullptr;
    switch (sub_00000001403F2ED0())
    {
    case 1:
        if (GetRenderingToHD() && pLocal6 && sub_000000014040F370(pLocal6))
        {
            Object_1406BCED0 tLocal7;
            *pArg2 = sub_000000014041E520(sub_000000014069E3F0(pLocal6, &tLocal7));
        }
        else
            *pArg2 = sub_0000000140348780() / 2;
        *pArg2 -= 32;
        break;
    case 2:
        if (GetRenderingToHD() && pLocal5 && sub_000000014040F370(pLocal5))
        {
            Object_1406BCED0_1 tLocal8;
            *pArg1 = sub_000000014041E610((Object_14041E610*)sub_000000014069E3F0(pLocal5, &tLocal8));
            break;
        }
        *pArg1 = sub_0000000140348780() / 2;
    }
}
