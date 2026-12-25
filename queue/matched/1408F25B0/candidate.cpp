// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Owner_00000001413418C0;
struct Owner_00000001413418C0
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
};

int sub_0000000140368D00();   // 0x0000000140368D00
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_000000014158F760(void*);   // 0x000000014158F760
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_0000000141603AD0(void*, unsigned char);   // 0x0000000141603AD0

// 0x00000001408F25B0
void sub_00000001408F25B0(Owner_00000001413418C0* pArg1)
{
    if (sub_0000000140368D00())
        sub_00000001404035E0(5, 0);
    Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_000000014158F760((void*)"FriendsListPanel");
    Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_000000014158F760((void*)"BugPanel");
    bool bLocal3 = pLocal1 && sub_000000014038FF10(pLocal1);
    bool bLocal4 = pLocal2 && sub_000000014038FF10(pLocal2);
    void* pLocal5 = pArg1->p170;
    sub_0000000141603AD0(pLocal5, !bLocal3 && !bLocal4 ? true : false);
    Update(pArg1);
}
