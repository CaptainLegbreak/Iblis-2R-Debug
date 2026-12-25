// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Widget;
struct Object_141636460;
struct Object_141636460
{
    void* p00;                          // 0x00
};

void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415B8980(void*, void*);   // 0x00000001415B8980

// 0x0000000141636460
void sub_0000000141636460(Object_141636460* pArg1, void* pArg2)
{
    void* pLocal1 = FindTile_140496060((Widget*)pArg2, "Image");
    if (pLocal1)
    {
        sub_00000001415B8980(pLocal1, pArg1->p00);
        void* pLocal2;
        sub_00000001415B0B50(pArg2, sub_000000014069E4D0(pLocal1, &pLocal2));
    }
}
