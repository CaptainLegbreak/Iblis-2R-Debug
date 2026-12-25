// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_140F76270;
struct Object_140F76270_1;
struct Object_140F76270_2;
struct Object_140F76270_3;
struct Object_140F76270_4;
struct Object_140F76270_5;
struct Object_140F76270_5
{
    char _unk0x00[0x30];
};
struct Object_140F76270_4
{
    unsigned char n00;                      // 0x00
};
struct Object_140F76270_3
{
    char _unk0x00[0x10];
};
struct Object_140F76270_2
{
    char _unk0x00[0x10];
};
struct Object_140F76270_1
{
    char _unk0x00[0x10];
};
struct Object_140F76270
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    void* p08;                              // 0x08
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000140F51E70(void*);   // 0x0000000140F51E70
void* sub_0000000140F7A520(void*, unsigned char);   // 0x0000000140F7A520
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370

// 0x0000000140F76270
void sub_0000000140F76270(void* pArg1, Object_140F76270* pArg2)
{
    if (!pArg2->n06)
    {
        if (!pArg2->n04)
        {
            if (pArg2->p08)
            {
                Object_140356B90 tLocal1;
                sub_0000000140385CB0(&tLocal1);
                Object_140F76270_1 tLocal2;
                Object_140F76270_1* pLocal3 = &tLocal2;
                void* pLocal4 = sub_0000000140F44630(sub_0000000140384160(pLocal3, (void*)"strOk"));
                void* pLocal5 = pArg2->p08;
                sub_0000000141590370(pLocal5, pLocal4, &tLocal1, 0);
                sub_0000000140356B90(&tLocal1);
            }
            else
            {
                Object_140356B90 tLocal6;
                sub_0000000140385CB0(&tLocal6);
                Object_140F76270_2 tLocal7;
                Object_140F76270_2* pLocal8 = &tLocal7;
                void* pLocal9 = sub_0000000140F44630(sub_0000000140384160(pLocal8, (void*)"strOk"));
                Object_140F76270_3 tLocal10;
                Object_140F76270_3* pLocal11 = &tLocal10;
                void* pLocal12 = sub_0000000140F44630(sub_0000000140384160(pLocal11, (void*)"strcantconnectserver"));
                sub_0000000141590370(pLocal12, pLocal9, &tLocal6, 0);
                sub_0000000140356B90(&tLocal6);
            }
            g_000000014A890FD4 = 0;
        }
        Object_140F76270_4 tLocal13 = {};
        Object_140F76270_5 tLocal14;
        sub_0000000140F7A520(&tLocal14, tLocal13.n00);
        sub_0000000140F51E70(&tLocal14);
        sub_0000000140386DF0(&tLocal14);
    }
}
