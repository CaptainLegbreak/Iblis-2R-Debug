// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_140F84180;
struct Object_140F84180_1;
struct Object_140F84180_2;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_140F84180_2
{
    void* _unk0x00[2];
};
struct Object_140F84180_1
{
    void* _unk0x00[2];
};
struct Object_140F84180
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000140F75770(void*);   // 0x0000000140F75770
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370

// 0x0000000140F84180
void sub_0000000140F84180(void** pArg1, Object_140F84180* pArg2)
{
    if (!pArg2->n06)
    {
        if (pArg2->n00 == 1)
        {
            if (pArg2->n04)
                sub_0000000140F75770(*pArg1);
            else
            {
                g_000000014A890FD4 = 0;
                Object_140356B90 tLocal1;
                ((UISystem*)sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"MainMenuHD", (void*)10), sub_000000014035B680_Arg((void*)"UpdateCharacterInfo", (void*)19)))->Broadcast();
                sub_0000000140356B90(&tLocal1);
                if (pArg2->n05)
                {
                    Object_140356B90 tLocal2;
                    sub_0000000140385CB0(&tLocal2);
                    Object_140F84180_1 tLocal3;
                    Object_140F84180_1* pLocal4 = &tLocal3;
                    void* pLocal5 = sub_0000000140F44630(sub_0000000140384160(pLocal4, (void*)"strOk"));
                    Object_140F84180_2 tLocal6;
                    Object_140F84180_2* pLocal7 = &tLocal6;
                    void* pLocal8 = sub_0000000140F44630(sub_0000000140384160(pLocal7, (void*)"strcantconnectserver"));
                    sub_0000000141590370(pLocal8, pLocal5, &tLocal2, 0);
                    sub_0000000140356B90(&tLocal2);
                }
            }
        }
        return;
    }
    g_000000014A890FD4 = 0;
    Object_140356B90 tLocal9;
    ((UISystem*)sub_0000000140355A80(&tLocal9, sub_000000014035B680_Arg((void*)"MainMenuHD", (void*)10), sub_000000014035B680_Arg((void*)"UpdateCharacterInfo", (void*)19)))->Broadcast();
    sub_0000000140356B90(&tLocal9);
}
