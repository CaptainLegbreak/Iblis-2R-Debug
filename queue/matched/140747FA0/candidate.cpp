// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BankPanel;
struct D2UIWidgetStrc;
struct Object_14038FF10;
struct Object_140747FA0;
struct Object_140747FA0_1;
struct Object_14074C0B0;
struct Object_1415FD020;
struct Widget;
struct Object_140747FA0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_140747FA0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_00000001404D5100(int);   // 0x00000001404D5100
int sub_0000000140536D40();   // 0x0000000140536D40
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699560(void*);   // 0x0000000140699560
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000140748A30(BankPanel*);   // 0x0000000140748A30
void sub_0000000140748A70(void*, unsigned char, unsigned char);   // 0x0000000140748A70
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0

// 0x0000000140747FA0
void sub_0000000140747FA0(D2UIWidgetStrc* pArg1, Object_140747FA0* pArg2)
{
    unsigned char nLocal1 = 0;
    int nLocal2;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0x1E439768F7DD4594ULL:
        if (!sub_000000014158EA50())
        {
            Object_140747FA0_1* pLocal3 = (Object_140747FA0_1*)sub_0000000140699530(pArg2);
            Object_14038FF10* pLocal4;
            switch (pLocal3->n10)
            {
            case 5:
                sub_00000001415B5F80(pArg1);
                nLocal1 = 1;
                break;
            case 23:
                if (sub_0000000140536D40() != 5)
                {
                    sub_00000001404035E0(24, 0);
                    nLocal1 = 1;
                }
                break;
            case 10:
                pLocal4 = (Object_14038FF10*)sub_000000014074ADB0(pArg1, (void*)"ShowPreviousLadderSeasonToggle");
                if (pLocal4 && sub_000000014038FF10(pLocal4))
                {
                    sub_00000001415FBDC0((Object_1415FD020*)pLocal4, !sub_000000014074C0B0((Object_14074C0B0*)pLocal4) ? true : false);
                    sub_0000000140748A30((BankPanel*)pArg1);
                }
                break;
            case 19:
                sub_0000000140748A70(pArg1, 0, 1);
                break;
            case 20:
                sub_0000000140748A70(pArg1, 1, 1);
            }
        }
        break;
    case 0x4969A1819CF7201AULL:
        nLocal2 = *(int*)sub_0000000140699560(pArg2);
        if (nLocal2 == 59 || sub_00000001404D5100(nLocal2))
        {
            sub_00000001404035E0(24, 0);
            break;
        }
        if (nLocal2 == 61 || nLocal2 == 62)
            sub_0000000140748A70(pArg1, nLocal2 == 62 ? true : false, 1);
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}
