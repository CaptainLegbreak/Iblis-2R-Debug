// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F44A80;
struct Object_143F44A80_1;
struct Object_143F44A80_2;
struct Object_143F44A80_3;
struct Object_143F44A80_4;
struct Widget;
struct Object_143F44A80_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F44A80_3
{
    char _unk0x00[0x90];
};
struct Object_143F44A80_2
{
    char _unk0x00[0x90];
};
struct Object_143F44A80_1
{
    char _unk0x00[0x90];
};
struct Object_143F44A80
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

extern int g_000000014B844D1C;   // 0x000000014B844D1C
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_0000000140403610(int, bool);   // 0x0000000140403610
void sub_0000000140481BD0(unsigned char, unsigned short, unsigned short);   // 0x0000000140481BD0
void sub_0000000140481EC0(unsigned char, int);   // 0x0000000140481EC0
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80
int sub_0000000140512850();   // 0x0000000140512850
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
int sub_00000001436F0B20(int);   // 0x00000001436F0B20
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
void sub_0000000143F481F0(void*, int);   // 0x0000000143F481F0
bool sub_0000000143F48510(int);   // 0x0000000143F48510
bool sub_0000000143F489A0(void*);   // 0x0000000143F489A0

// 0x0000000143F44A80
void sub_0000000143F44A80(Widget* pArg1, Object_143F44A80* pArg2)
{
    Object_143F44A80* pLocal1 = pArg2;
    Object_143F44A80_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"SkillsTreePanelMessage", (void*)22)))
    {
        int nLocal3;
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xBC834954EDE7018FULL:
            sub_0000000143F481F0(pArg1, sub_0000000143A6B4B0((char const*)sub_0000000140F86460(pArg2)));
            break;
        case 0x290E587494892995ULL:
            nLocal3 = *(int*)sub_00000001404C5B80(pArg2);
            if (sub_0000000143F48510(nLocal3))
            {
                if (sub_00000001436F0B20(16))
                    sub_0000000140481BD0(59, (unsigned short)nLocal3, 0xFFFF);
                else
                    sub_0000000140481BD0(59, (unsigned short)nLocal3, 0);
            }
            break;
        case 0x96F13E7C4B67D119ULL:
            if (sub_0000000140512850() & 0x800000)
                sub_0000000140481EC0(57, -1);
            break;
        case 0x5E8250FB85D64C23ULL:
            sub_0000000140403610(4, false);
        }
        return;
    }
    Object_143F44A80* pLocal4 = pArg2;
    Object_143F44A80_2 tLocal5;
    if (sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal5, (void*)"InputMessage", (void*)12)))
    {
        bool bLocal6 = false;
        void* pLocal7 = &pArg2->n88;
        Object_143F44A80_3 tLocal8;
        if (sub_00000001403670A0(pLocal7, sub_000000014035B680(&tLocal8, (void*)"ControllerActionBegin", (void*)21)))
        {
            Object_143F44A80_4* pLocal9 = (Object_143F44A80_4*)sub_0000000140699530(pArg2);
            switch (pLocal9->n10)
            {
            case 7:
                sub_0000000143F481F0(pArg1, g_000000014B844D1C > 0 ? g_000000014B844D1C - 1 : 3);
                bLocal6 = true;
                break;
            case 8:
                sub_0000000143F481F0(pArg1, g_000000014B844D1C < 3 ? g_000000014B844D1C + 1 : 0);
                bLocal6 = true;
                break;
            case 1:
                bLocal6 = sub_00000001415B5DE0(pArg1) && !sub_000000014158EA50() && sub_0000000143F489A0(pArg1);
            }
        }
        if (bLocal6)
        {
            sub_000000014158F900();
            return;
        }
        pArg1->OnMessage(pArg2);
    }
}
