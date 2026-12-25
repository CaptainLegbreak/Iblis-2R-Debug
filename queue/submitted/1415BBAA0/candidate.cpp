// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_14038FF10;
struct Object_14055F7C0;
struct Object_1415BBAA0;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_1415BBAA0
{
    char _unk0x00[0x30];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_14055F7C0
{
    char _unk0x00[0xC3A90];
    unsigned char nC3A90;                   // 0xC3A90
    char _unk0xC3A91[0x17];
    unsigned char nC3AA8;                   // 0xC3AA8
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern char g_000000014AAE50F8[];   // 0x000000014AAE50F8
extern char g_000000014AAE5188[];   // 0x000000014AAE5188
extern char g_000000014AAE51B8[];   // 0x000000014AAE51B8
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* sub_000000014158F760(void*);   // 0x000000014158F760
bool InFrontEnd();   // 0x000000014158F9C0
void sub_00000001415BB510(void*, unsigned char);   // 0x00000001415BB510
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001415BBA50(void*, void*);   // 0x00000001415BBA50
bool sub_00000001415BE420(void*, void*);   // 0x00000001415BE420
void* sub_00000001415C0300(void*, void*, void*, void*);   // 0x00000001415C0300
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
bool sub_00000001415C2E50(void*, void*);   // 0x00000001415C2E50
void* sub_00000001415C51F0(void*, void*);   // 0x00000001415C51F0
bool sub_00000001415C7680(void*);   // 0x00000001415C7680
void* sub_00000001415C77A0(void*, void*);   // 0x00000001415C77A0
void* sub_00000001415C96D0(void*, void*, void*);   // 0x00000001415C96D0
void* sub_00000001415CA870(void*);   // 0x00000001415CA870
bool sub_0000000143C63400(void*, void*);   // 0x0000000143C63400
void* sub_0000000143C635C0(void*);   // 0x0000000143C635C0

// 0x00000001415BBAA0
void sub_00000001415BBAA0(Object_14055F7C0* pArg1, void* pArg2)
{
    bool bLocal1 = sub_0000000143C63400(pArg2, sub_000000014055F7C0(pArg1));
    void* pLocal2 = sub_00000001415BE420(pArg1, pArg2) ? &pArg1->nC3AA8 : &pArg1->nC3A90;
    void* pLocal3 = pLocal2;
    void* pLocal4;
    void* pLocal5 = *(void**)sub_00000001415C77A0(pLocal3, &pLocal4);
    void* pLocal6;
    void* pLocal7 = *(void**)sub_00000001415C51F0(pLocal3, &pLocal6);
    void* pLocal8;
    sub_00000001415C0300(&pLocal8, pLocal7, pLocal5, pArg2);
    void* pLocal9;
    if (sub_00000001415C2E50(&pLocal8, sub_00000001415C77A0(pLocal3, &pLocal9)))
    {
        void* pLocal10 = pLocal8;
        void* pLocal11;
        sub_00000001415C96D0(pLocal3, &pLocal11, pLocal10);
    }
    if (bLocal1)
    {
        if (sub_00000001415C7680(&pArg1->nC3A90))
        {
            if (sub_00000001415C7680(&pArg1->nC3AA8))
            {
                sub_00000001415BB510(pArg1, 0);
                Object_140356B90 tLocal12;
                ((UISystem*)sub_0000000140355A80(&tLocal12, sub_000000014035B680_Arg((void*)"ChatChannelsMessage", (void*)19), sub_000000014035B680_Arg((void*)"ChannelChanged", (void*)14)))->Broadcast();
                sub_0000000140356B90(&tLocal12);
                sub_0000000143C635C0(g_000000014AAE51B8);
            }
            else
                sub_00000001415BBA50(pArg1, sub_00000001415CA870(&pArg1->nC3AA8));
        }
        else
        {
            Object_1415BBAA0 tLocal13;
            sub_00000001404AAC70(&tLocal13, g_000000014AAE51B8);
            if (InFrontEnd())
            {
                Object_14038FF10* pLocal14 = (Object_14038FF10*)sub_000000014158F760((void*)"LobbyChatPanel");
                if (pLocal14 && sub_000000014038FF10(pLocal14))
                    sub_00000001415C2CC0(&tLocal13, g_000000014AAE5188);
            }
            else
                sub_00000001415C2CC0(&tLocal13, g_000000014AAE50F8);
            void* pLocal15 = &pArg1->nC3A90;
            void* pLocal16;
            void* pLocal17 = *(void**)sub_00000001415C77A0(pLocal15, &pLocal16);
            void* pLocal18 = &pArg1->nC3A90;
            void* pLocal19;
            void* pLocal20 = *(void**)sub_00000001415C51F0(pLocal18, &pLocal19);
            void* pLocal21;
            void* pLocal22 = sub_00000001415C0300(&pLocal21, pLocal20, pLocal17, &tLocal13);
            void* pLocal23 = &pArg1->nC3A90;
            void* pLocal24;
            void* pLocal25 = sub_00000001415C77A0(pLocal23, &pLocal24);
            if (sub_00000001415C2E50(pLocal22, pLocal25))
                sub_00000001415BBA50(pArg1, &tLocal13);
            else
                sub_00000001415BBA50(pArg1, sub_00000001415CA870(&pArg1->nC3A90));
            sub_0000000140356AD0(&tLocal13);
        }
    }
    Object_140356B90 tLocal26;
    ((UISystem*)sub_0000000140355A80(&tLocal26, sub_000000014035B680_Arg((void*)"ChatChannelsMessage", (void*)19), sub_000000014035B680_Arg((void*)"ChannelChanged", (void*)14)))->Broadcast();
    sub_0000000140356B90(&tLocal26);
}
