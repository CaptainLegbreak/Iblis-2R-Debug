// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_1416CA760;
struct Widget;
struct Object_1416CA760
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_000000014158F760(void*);   // 0x000000014158F760
bool sub_000000014158F9C0();   // 0x000000014158F9C0
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void* sub_00000001415B0EA0(void*, void*);   // 0x00000001415B0EA0
void sub_00000001415B0FE0(void*, void*);   // 0x00000001415B0FE0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0

// 0x00000001416CA760
void sub_00000001416CA760(Object_1416CA760* pArg1)
{
    if (sub_000000014158F9C0())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_000000014158F760((void*)"MainMenuPanel");
        Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_000000014158F760((void*)"LobbyChatPanel");
        if (pLocal1 && sub_000000014038FF10(pLocal1))
            sub_00000001415B0AE0(pArg1, &pArg1->n168);
        else if (pLocal2 && sub_000000014038FF10(pLocal2))
        {
            Widget* pLocal3 = FindDescendant((Widget*)pLocal2, (char const*)"FriendsListAnchor");
            if (pLocal3)
            {
                void* pLocal4;
                sub_00000001415B0FE0(pArg1, sub_00000001415B0EA0(pLocal3, &pLocal4));
            }
        }
        return;
    }
    sub_00000001415B0AE0(pArg1, &pArg1->n170);
}
