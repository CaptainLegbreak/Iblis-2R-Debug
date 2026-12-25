// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408957E0;
struct Object_140895B70;
struct Object_140895B70_1;
struct Object_140895B70_10;
struct Object_140895B70_11;
struct Object_140895B70_12;
struct Object_140895B70_13;
struct Object_140895B70_2;
struct Object_140895B70_3;
struct Object_140895B70_4;
struct Object_140895B70_5;
struct Object_140895B70_6;
struct Object_140895B70_7;
struct Object_140895B70_8;
struct Object_140895B70_9;
struct Object_140895B70_13
{
    void* _unk0x00[3];
};
struct Object_140895B70_12
{
    void* _unk0x00[2];
};
struct Object_140895B70_11
{
    void* _unk0x00[2];
};
struct Object_140895B70_10
{
    void* _unk0x00[2];
};
struct Object_140895B70_9
{
    void* _unk0x00[2];
};
struct Object_140895B70_8
{
    void* _unk0x00[2];
};
struct Object_140895B70_7
{
    void* _unk0x00[2];
};
struct Object_140895B70_6
{
    void* _unk0x00[2];
};
struct Object_140895B70_5
{
    void* _unk0x00[2];
};
struct Object_140895B70_4
{
    void* _unk0x00[2];
};
struct Object_140895B70_3
{
    void* _unk0x00[2];
};
struct Object_140895B70_2
{
    void* _unk0x00[2];
};
struct Object_140895B70_1
{
    void* _unk0x00[2];
};
struct Object_140895B70
{
    void* _unk0x00[2];
};
struct Object_1408957E0
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000140481B90(unsigned char, unsigned short);   // 0x0000000140481B90
void sub_00000001408957E0(Object_1408957E0*);   // 0x00000001408957E0
void sub_0000000140895FD0(void*);   // 0x0000000140895FD0
void* sub_00000001408966D0(void*);   // 0x00000001408966D0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
int bcStrCmp(void*, void*);   // 0x00000001437763E0

// 0x0000000140895B70
void sub_0000000140895B70(Object_1408957E0* pArg1)
{
    if (pArg1->p170)
    {
        void* pLocal1 = sub_000000014033DC20(sub_00000001408966D0(pArg1->p170));
        Object_140895B70 tLocal2;
        Object_140895B70* pLocal3 = &tLocal2;
        if (!bcStrCmp(pLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal3, (void*)"EmoteHelp"))))
            sub_0000000140481B90(61, 26);
        else
        {
            Object_140895B70_1 tLocal4;
            Object_140895B70_1* pLocal5 = &tLocal4;
            if (!bcStrCmp(pLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal5, (void*)"EmoteFollowMe"))))
                sub_0000000140481B90(61, 27);
            else
            {
                Object_140895B70_2 tLocal6;
                Object_140895B70_2* pLocal7 = &tLocal6;
                if (!bcStrCmp(pLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal7, (void*)"EmoteForYou"))))
                    sub_0000000140481B90(61, 28);
                else
                {
                    Object_140895B70_3 tLocal8;
                    Object_140895B70_3* pLocal9 = &tLocal8;
                    if (!bcStrCmp(pLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal9, (void*)"EmoteThanks"))))
                        sub_0000000140481B90(61, 29);
                    else
                    {
                        Object_140895B70_4 tLocal10;
                        Object_140895B70_4* pLocal11 = &tLocal10;
                        if (!bcStrCmp(pLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal11, (void*)"EmoteSorry"))))
                            sub_0000000140481B90(61, 30);
                        else
                        {
                            Object_140895B70_5 tLocal12;
                            Object_140895B70_5* pLocal13 = &tLocal12;
                            if (!bcStrCmp(pLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal13, (void*)"EmoteBye"))))
                                sub_0000000140481B90(61, 31);
                            else
                            {
                                Object_140895B70_6 tLocal14;
                                Object_140895B70_6* pLocal15 = &tLocal14;
                                if (!bcStrCmp(pLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal15, (void*)"EmoteDie"))))
                                    sub_0000000140481B90(61, 32);
                                else
                                {
                                    Object_140895B70_7 tLocal16;
                                    Object_140895B70_7* pLocal17 = &tLocal16;
                                    if (!bcStrCmp(pLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal17, (void*)"EmoteRun"))))
                                        sub_0000000140481B90(61, 33);
                                    else
                                    {
                                        Object_140895B70_8 tLocal18;
                                        Object_140895B70_8* pLocal19 = &tLocal18;
                                        if (!bcStrCmp(pLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal19, (void*)"EmoteNotEnough"))))
                                            sub_0000000140481B90(61, 34);
                                        else
                                        {
                                            Object_140895B70_9 tLocal20;
                                            Object_140895B70_9* pLocal21 = &tLocal20;
                                            if (!bcStrCmp(pLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal21, (void*)"EmoteNeedToTP"))))
                                                sub_0000000140481B90(61, 35);
                                            else
                                            {
                                                Object_140895B70_10 tLocal22;
                                                Object_140895B70_10* pLocal23 = &tLocal22;
                                                if (!bcStrCmp(pLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal23, (void*)"EmoteBagFull"))))
                                                    sub_0000000140481B90(61, 36);
                                                else
                                                {
                                                    Object_140895B70_11 tLocal24;
                                                    Object_140895B70_11* pLocal25 = &tLocal24;
                                                    if (!bcStrCmp(pLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal25, (void*)"EmoteNeedThat"))))
                                                        sub_0000000140481B90(61, 37);
                                                    else
                                                    {
                                                        Object_140895B70_12 tLocal26;
                                                        Object_140895B70_12* pLocal27 = &tLocal26;
                                                        if (!bcStrCmp(pLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal27, (void*)"EmoteSelling"))))
                                                            sub_0000000140481B90(61, 38);
                                                        else
                                                        {
                                                            Object_140895B70_13 tLocal28;
                                                            Object_140895B70_13* pLocal29 = &tLocal28;
                                                            if (!bcStrCmp(pLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal29, (void*)"EmoteGG"))))
                                                                sub_0000000140481B90(61, 39);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        sub_0000000140895FD0(pArg1);
    }
    sub_00000001408957E0(pArg1);
}
