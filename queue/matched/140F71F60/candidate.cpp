// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_1406A3D40;
struct Object_1415DAAE0;
struct Widget;

extern int g_000000014A890FD4;   // 0x000000014A890FD4
bool sub_0000000140336690();   // 0x0000000140336690
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
bool sub_000000014199DC30(int);   // 0x000000014199DC30

// 0x0000000140F71F60
void sub_0000000140F71F60(void* pArg1)
{
    if (sub_0000000140336690())
    {
        Widget* pLocal1 = (Widget*)UISystem::GetPanel((void*)"MainMenuButtonRibbon");
        if (pLocal1)
        {
            Object_1415DAAE0* pLocal2 = (Object_1415DAAE0*)sub_00000001406A2C30(pLocal1, (void*)"OnlineMode");
            Object_1415DAAE0* pLocal3 = (Object_1415DAAE0*)sub_00000001406A2C30(pLocal1, (void*)"OfflineMode");
            Widget* pLocal4 = FindTile_140496060(pLocal1, (char const*)"ModeSelector");
            if (!sub_000000014199DC30(sub_0000000140367E00()))
            {
                if (pLocal2)
                    sub_00000001415DAAE0(pLocal2);
                if (pLocal3 && pLocal4)
                {
                    void* pLocal5;
                    sub_00000001415B0AE0(pLocal4, sub_0000000140728570(pLocal3, &pLocal5));
                }
                return;
            }
            if (pLocal2 && sub_00000001406A3D40((Object_1406A3D40*)pLocal2))
                sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal2);
            Object_1415DAAE0* pLocal6 = g_000000014A890FD4 == 0 ? pLocal3 : pLocal2;
            if (pLocal6 && pLocal4)
            {
                void* pLocal7;
                sub_00000001415B0AE0(pLocal4, sub_0000000140728570(pLocal6, &pLocal7));
            }
        }
    }
}
