// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_143F58400;
struct Object_143F58400_1;
struct Object_143F58400_2;
struct Object_143F58400_2
{
    void* _unk0x00[3];
};
struct Object_143F58400_1
{
    void* _unk0x00[2];
};
struct Object_143F58400
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001404D5820(int, int);   // 0x00000001404D5820
void* sub_00000001404D5900(int, int, unsigned char);   // 0x00000001404D5900
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_00000001415DA280(void*);   // 0x00000001415DA280
void sub_0000000143F587E0(void*, unsigned char);   // 0x0000000143F587E0

// 0x0000000143F58400
void* sub_0000000143F58400(Object_143F58400* pArg1)
{
    sub_00000001415DA280(pArg1);
    sub_0000000143F587E0(pArg1, 0);
    Object_143F58400_1 tLocal1;
    Object_143F58400_1* pLocal2 = &tLocal1;
    sub_0000000140387B90((LootFilterString*)(&pArg1->n88), sub_0000000140F44630(sub_0000000140384160_Arg(pLocal2, (void*)"RunOn")));
    Object_143F58400_2 tLocal3;
    Object_143F58400_2* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal4, (void*)"minipanelspecial"));
    if (sub_00000001404D5820(35, 1))
    {
        void* pLocal6 = &pArg1->n88;
        sub_000000014033DA40(pLocal6, pLocal5, sub_00000001404D5900(35, 1, 1));
    }
    if (sub_00000001404D5820(35, 0))
    {
        void* pLocal7 = &pArg1->n88;
        return sub_000000014033DA40(pLocal7, pLocal5, sub_00000001404D5900(35, 0, 1));
    }
}
