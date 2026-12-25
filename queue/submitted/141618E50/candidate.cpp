// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038FF10;
struct Widget;

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0

// 0x0000000141618E50
bool sub_0000000141618E50(void* pArg1)
{
    void* pLocal1 = FindDescendant((Widget*)pArg1, "AutoSuggestContainer");
    if (pLocal1)
    {
        return sub_000000014038FF10((Object_14038FF10*)pLocal1);
    }
    return false;
}
