// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B7850;
struct Widget;

Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850

// 0x00000001406B4980
void sub_00000001406B4980(void* pArg1, int nArg2)
{
    void* pLocal1 = FindTile_140496060((Widget*)pArg1, "Background");
    if (pLocal1)
    {
        sub_00000001415B7850((Object_1415B7850*)pLocal1, nArg2);
    }
}
