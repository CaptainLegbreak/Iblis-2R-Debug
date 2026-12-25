// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408DA890;
struct Object_1408DA890_1;
struct Object_1408DA890_2;
struct Object_1408DA890_3;
struct Object_1408DA890_4;
struct Object_1408DA890_5;
struct Object_1408DA890_6;
struct Object_1408DA890_7;
struct Object_1408DA890_8;
struct Object_1408DA890_8
{
    char _unk0x00[0x90];
};
struct Object_1408DA890_7
{
    char _unk0x00[0x90];
};
struct Object_1408DA890_6
{
    char _unk0x00[0x90];
};
struct Object_1408DA890_5
{
    char _unk0x00[0x90];
};
struct Object_1408DA890_4
{
    char _unk0x00[0x90];
};
struct Object_1408DA890_3
{
    char _unk0x00[0x200];
    long long n200;                         // 0x200
    char _unk0x208[0x4];
    unsigned char n20C;                     // 0x20C
};
struct Object_1408DA890_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1408DA890_1
{
    char _unk0x00[0x90];
};
struct Object_1408DA890
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

extern char g_0000000149E90460[];   // 0x0000000149E90460
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
unsigned short CmdTblGetCmd(int, int);   // 0x00000001404D4F60
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001404D5070(void*, int);   // 0x00000001404D5070
bool sub_00000001404D5100(int);   // 0x00000001404D5100
void sub_00000001405FE5F0(void*, void*);   // 0x00000001405FE5F0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699560(void*);   // 0x0000000140699560
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_00000001408DB240(void*);   // 0x00000001408DB240
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001408DB490(void*);   // 0x00000001408DB490
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
int sub_00000001436F0DE0(int);   // 0x00000001436F0DE0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001408DA890
void sub_00000001408DA890(Object_1408DA890_3* pArg1, Object_1408DA890* pArg2)
{
    Object_1408DA890* pLocal1 = pArg2;
    Object_1408DA890_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"InputMessage", (void*)12)))
    {
        unsigned char nLocal3 = 0;
        Object_1408DA890_2* pLocal4 = (Object_1408DA890_2*)sub_0000000140699530(pArg2);
        int nLocal5;
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0x4969A1819CF7201AULL:
            nLocal5 = *(int*)sub_0000000140699560(pArg2);
            if (nLocal5 != 59 && !sub_00000001404D5100(nLocal5))
                break;
        case 0x2D5172CAC7C938CULL:
        case 0xBDF8DAFF2E44666FULL:
            if (!sub_000000014158EA50())
            {
                sub_00000001408DB240(pArg1);
                nLocal3 = 1;
            }
            break;
        case 0xC6C9A21286AF9D8ULL:
            if (sub_00000001436F0DE0(pLocal4->n10))
            {
                bool bLocal6 = pLocal4->n10 == CmdTblGetCmd(7, 1) || pLocal4->n10 == CmdTblGetCmd(7, 0);
                bool bLocal7 = pLocal4->n10 == CmdTblGetCmd(58, 1) || pLocal4->n10 == CmdTblGetCmd(58, 0);
                if (!bLocal6 && !bLocal7 && !sub_000000014158EA50())
                {
                    sub_00000001408DB240(pArg1);
                    nLocal3 = 1;
                }
            }
            break;
        case 0x1E439768F7DD4594ULL:
            switch (pLocal4->n10)
            {
            case 0:
            case 23:
                sub_00000001408DB240(pArg1);
                nLocal3 = 1;
                break;
            case 9:
                sub_00000001408DB240(pArg1);
                break;
            default:
                if (!sub_00000001404D5070(pLocal4, 58))
                    nLocal3 = 1;
            }
        }
        if (nLocal3)
            sub_000000014158F900();
        return;
    }
    Object_1408DA890* pLocal8 = pArg2;
    Object_1408DA890_4 tLocal9;
    Object_1408DA890_5 tLocal10;
    void* pLocal11;
    if (sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal10, (void*)"ScrollController", (void*)16)) && (pLocal11 = &pArg2->n88, sub_00000001403670A0(pLocal11, sub_000000014035B680(&tLocal9, (void*)"ManualScrollInput", (void*)17))))
    {
        sub_00000001408DB490(pArg1);
        return;
    }
    Object_1408DA890* pLocal12 = pArg2;
    Object_1408DA890_6 tLocal13;
    Object_1408DA890_7 tLocal14;
    Object_1408DA890_8 tLocal15;
    void* pLocal16;
    void* pLocal17;
    if (sub_00000001403670A0(pLocal12, sub_000000014035B680(&tLocal15, (void*)"SystemMessage", (void*)13)) && ((pLocal17 = &pArg2->n88, sub_00000001403670A0(pLocal17, sub_000000014035B680(&tLocal14, (void*)"RenderingToHDChanged", (void*)20))) || (pLocal16 = &pArg2->n88, sub_00000001403670A0(pLocal16, sub_000000014035B680(&tLocal13, (void*)"InputMethodChanged", (void*)18)))) && pArg1->n20C)
    {
        unsigned long long nLocal18 = TIME_GetNanoseconds();
        long long nLocal19 = nLocal18 - pArg1->n200;
        sub_00000001405FE5F0(g_0000000149E90460, &nLocal19);
    }
}
