// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1404BBD90;
struct Object_1404BBD90_1;
struct Object_1404BBD90_2;
struct Object_1404BBD90_3;
struct Object_1404BBD90_3
{
    char _unk0x00[0x18];
};
struct Object_1404BBD90_2
{
    char _unk0x00[0x10];
};
struct Object_1404BBD90_1
{
    char _unk0x00[0xD];
    unsigned char n0D;                      // 0x0D
};
struct Object_1404BBD90
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};

extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
extern unsigned short g_0000000149D5F8C4;   // 0x0000000149D5F8C4
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void sub_0000000140481F00(unsigned char, int, int);   // 0x0000000140481F00
unsigned char sub_00000001404BB820(unsigned char);   // 0x00000001404BB820
void* sub_00000001409AF180(unsigned char, int);   // 0x00000001409AF180
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
bool sub_00000001419FC520(int);   // 0x00000001419FC520

// 0x00000001404BBD90
bool sub_00000001404BBD90(unsigned char nArg1)
{
    Object_1404BBD90* pLocal1 = (Object_1404BBD90*)sub_0000000140A8D100(nArg1, (short)g_0000000149D5F8C4);
    Object_1404BBD90_1* pLocal2 = pLocal1 && pLocal1->n0C != 0 ? (Object_1404BBD90_1*)sub_00000001409AF180(nArg1, pLocal1->n0C) : nullptr;
    if (pLocal2 && sub_00000001419FC520(pLocal2->n0D + 1))
    {
        sub_00000001404BB820(nArg1);
        sub_0000000140481F00(55, g_0000000149D5F8BC, pLocal1->n0C);
    }
    else
    {
        Object_140356B90 tLocal3;
        sub_0000000140385CB0(&tLocal3);
        Object_1404BBD90_2 tLocal4;
        Object_1404BBD90_2* pLocal5 = &tLocal4;
        void* pLocal6 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal5, (void*)"strOk"));
        Object_1404BBD90_3 tLocal7;
        Object_1404BBD90_3* pLocal8 = &tLocal7;
        void* pLocal9 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal8, (void*)"DataNotDownloaded"));
        sub_0000000141590370(pLocal9, pLocal6, &tLocal3, 0);
        sub_0000000140356B90(&tLocal3);
    }
    return true;
}
