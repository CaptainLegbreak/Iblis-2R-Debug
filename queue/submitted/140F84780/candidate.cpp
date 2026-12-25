// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_14038FF10;
struct Object_140F84780;
struct Object_140F84780_1;
struct Object_140F84780_1
{
    char _unk0x00[0x18];
};
struct Object_140F84780
{
    char _unk0x00[0x10];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_000000014158F760(void*);   // 0x000000014158F760
bool sub_000000014158FC90();   // 0x000000014158FC90
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370

// 0x0000000140F84780
void sub_0000000140F84780(void* pArg1, unsigned char nArg2)
{
    if (!nArg2 && g_000000014A890FD4 == 1)
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_000000014158F760((void*)"DismissableModal");
        if (!sub_000000014158FC90() && (!pLocal1 || !sub_000000014038FF10(pLocal1)))
        {
            Object_140356B90 tLocal2;
            sub_0000000140385CB0(&tLocal2);
            Object_140F84780 tLocal3;
            Object_140F84780* pLocal4 = &tLocal3;
            void* pLocal5 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal4, (void*)"strOk"));
            Object_140F84780_1 tLocal6;
            Object_140F84780_1* pLocal7 = &tLocal6;
            void* pLocal8 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal7, (void*)"strGetOnlineCharactersFailed"));
            sub_0000000141590370(pLocal8, pLocal5, &tLocal2, 0);
            sub_0000000140356B90(&tLocal2);
        }
        g_000000014A890FD4 = 0;
    }
}
