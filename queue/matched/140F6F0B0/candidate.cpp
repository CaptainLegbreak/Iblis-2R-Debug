// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F6F0B0;
struct Object_140F6F0B0_1;
struct Object_140F6F0B0_2;
struct Object_140F6F0B0_2
{
    void* _unk0x00[2];
};
struct Object_140F6F0B0_1
{
    void* _unk0x00[2];
};
struct Object_140F6F0B0
{
    void* _unk0x00[2];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_000000014158F760(void*);   // 0x000000014158F760
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460

// 0x0000000140F6F0B0
void sub_0000000140F6F0B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014158F760((void*)"MainMenuButtonRibbon");
    if (pLocal1)
    {
        void* pLocal2 = sub_000000014074ADF0(pLocal1, (void*)"MotDSection");
        if (pLocal2)
        {
            void* pLocal3 = sub_000000014069D660(pLocal2, (void*)"MotDHeaderText");
            if (pLocal3)
            {
                if (sub_0000000140363840(pArg2) > nullptr)
                {
                    Object_140F6F0B0 tLocal4;
                    sub_0000000140384160_Arg(&tLocal4, sub_000000014033DC20(pArg2));
                    sub_00000001415D8460(pLocal3, &tLocal4);
                    return;
                }
                Object_140F6F0B0_1 tLocal5;
                Object_140F6F0B0_1* pLocal6 = &tLocal5;
                Object_140F6F0B0_2 tLocal7;
                sub_0000000140384160_Arg(&tLocal7, sub_0000000140F44630(sub_0000000140384160_Arg(pLocal6, (void*)"MessageOfTheDayTitle")));
                sub_00000001415D8460(pLocal3, &tLocal7);
            }
        }
    }
}
