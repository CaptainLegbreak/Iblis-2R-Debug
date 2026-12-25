// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141634090;
struct Object_141634090_1;
struct Object_141634090_2;
struct Widget;
struct Object_141634090_2
{
    void* _unk0x00[2];
};
struct Object_141634090_1
{
    void* _unk0x00[2];
};
struct Object_141634090
{
    void* _unk0x00[2];
};

bool sub_000000014041E1D0(void*, void*);   // 0x000000014041E1D0
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0

// 0x0000000141634090
bool sub_0000000141634090(Widget* pArg1, void* pArg2)
{
    Object_141634090 tLocal1;
    void* pLocal2 = sub_000000014069E3F0(pArg1, &tLocal1);
    bool bLocal3 = sub_000000014041E1D0(pLocal2, pArg2);
    if (bLocal3)
    {
        Widget* pLocal4 = FindDescendant(pArg1, (char const*)"Container");
        Widget* pLocal5 = FindDescendant(pArg1, (char const*)"TitleImage");
        if (pLocal4 && pLocal5)
        {
            Object_141634090_1 tLocal6;
            Object_141634090_2 tLocal7;
            void* pLocal8;
            void* pLocal9;
            bLocal3 = (pLocal9 = sub_000000014069E3F0(pLocal4, &tLocal7), sub_000000014041E1D0(pLocal9, pArg2)) || (pLocal8 = sub_000000014069E3F0(pLocal5, &tLocal6), sub_000000014041E1D0(pLocal8, pArg2));
        }
    }
    return bLocal3;
}
