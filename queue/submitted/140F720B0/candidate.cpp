// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_14038FF10;
struct Object_140F720B0;
struct Object_140F720B0_1;
struct Object_140F720B0_2;
struct Object_140F720B0_2
{
    char _unk0x00[0x30];
};
struct Object_140F720B0_1
{
    char _unk0x00[0x10];
};
struct Object_140F720B0
{
    char _unk0x00[0x10];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
bool sub_0000000140336690();   // 0x0000000140336690
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001405D89F0(void*, void*);   // 0x00000001405D89F0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000140F51E70(void*);   // 0x0000000140F51E70
bool sub_0000000140F521E0();   // 0x0000000140F521E0
bool sub_0000000140F52230();   // 0x0000000140F52230
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};
bool sub_000000014158FC90();   // 0x000000014158FC90
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here

// 0x0000000140F720B0
void sub_0000000140F720B0(void* pArg1, void* pArg2)
{
    if (sub_0000000140336690())
    {
        int nLocal1 = sub_0000000143A6B4B0((char const*)sub_0000000140F86460(pArg2));
        if (nLocal1 == 0 || nLocal1 == 1)
        {
            if (nLocal1 == 0 && g_000000014A890FD4 == 0 && sub_0000000143C5C640() && !sub_0000000140F521E0() && !sub_0000000140F52230())
            {
                Object_14038FF10* pLocal2 = (Object_14038FF10*)UISystem::GetPanel((void*)"DismissableModal");
                if (!sub_000000014158FC90() && (!pLocal2 || !sub_000000014038FF10(pLocal2)))
                {
                    Object_140356B90 tLocal3;
                    sub_0000000140385CB0(&tLocal3);
                    Object_140F720B0 tLocal4;
                    Object_140F720B0* pLocal5 = &tLocal4;
                    void* pLocal6 = sub_0000000140F44630(sub_0000000140384160(pLocal5, (void*)"strOk"));
                    Object_140F720B0_1 tLocal7;
                    Object_140F720B0_1* pLocal8 = &tLocal7;
                    void* pLocal9 = sub_0000000140F44630(sub_0000000140384160(pLocal8, (void*)"strGetOnlineCharactersFailed"));
                    sub_0000000141590370(pLocal9, pLocal6, &tLocal3, 0);
                    sub_0000000140356B90(&tLocal3);
                }
                Object_140F720B0_2 tLocal10;
                sub_00000001405D89F0(&tLocal10, nullptr);
                sub_0000000140F51E70(&tLocal10);
                sub_0000000140386DF0(&tLocal10);
                return;
            }
            g_000000014A890FD4 = nLocal1 == 0 ? 1 : 0;
        }
    }
}
