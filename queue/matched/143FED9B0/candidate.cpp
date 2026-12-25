// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_143FED9B0;
struct Object_143FED9B0_1;
struct Object_143FED9B0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143FED9B0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014158EA50();   // 0x000000014158EA50
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};
void sub_000000014158F900();   // 0x000000014158F900
bool sub_0000000143FED950(void*);   // 0x0000000143FED950
void sub_0000000143FEE120(void*);   // 0x0000000143FEE120

// 0x0000000143FED9B0
void sub_0000000143FED9B0(void* pArg1, Object_143FED9B0_1* pArg2)
{
    Object_143FED9B0* pLocal1 = (Object_143FED9B0*)sub_0000000140699530(pArg2);
    unsigned char nLocal2 = 0;
    if (sub_0000000143FED950(pArg1) && !sub_000000014158EA50())
    {
        Object_14038FF10* pLocal3 = (Object_14038FF10*)UISystem::GetPanel((void*)"ChineseAgeRestrictionInstructionsPanel");
        bool bLocal4 = pLocal3 && sub_000000014038FF10(pLocal3);
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0x2D5172CAC7C938CULL:
        case 0xC6C9A21286AF9D8ULL:
        case 0x7F26535D0BEB5737ULL:
        case 0xBDF8DAFF2E44666FULL:
        case 0xC3A46BD43F56AC05ULL:
            if (!bLocal4)
            {
                sub_0000000143FEE120(pArg1);
                nLocal2 = 1;
            }
            break;
        case 0x1E439768F7DD4594ULL:
            if (pLocal1->n10 != 15 && pLocal1->n10 != 16 && pLocal1->n10 != 17 && pLocal1->n10 != 18 && !bLocal4)
            {
                sub_0000000143FEE120(pArg1);
                nLocal2 = 1;
            }
        }
    }
    if (nLocal2)
        sub_000000014158F900();
}
