// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;

extern int gfGameRunning;   // 0x0000000149D2BB08
extern int gnGameType;   // 0x0000000149D2BB1C
void sub_0000000140369D20(int);   // 0x0000000140369D20
int sub_000000014036ADE0();   // 0x000000014036ADE0
void sub_000000014038F3C0(unsigned char);   // 0x000000014038F3C0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};

// 0x00000001404F2960
void sub_00000001404F2960(void* pArg1)
{
    if ((gnGameType == 6 || gnGameType == 8) && !sub_000000014036ADE0())
        sub_0000000140369D20(9);
    if ((gnGameType == 1 || gnGameType == 2) && gfGameRunning != 0)
        sub_0000000140369D20(8);
    Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel((void*)"EndScreenPanel");
    if (pLocal1 && sub_000000014038FF10(pLocal1))
    {
        sub_000000014038F3C0(0);
        return;
    }
    sub_000000014038F3C0(1);
}
