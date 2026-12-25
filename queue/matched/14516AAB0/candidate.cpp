// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516AAB0;
struct Object_14516AAB0_1;
struct Object_14516AAB0_10;
struct Object_14516AAB0_11;
struct Object_14516AAB0_2;
struct Object_14516AAB0_3;
struct Object_14516AAB0_4;
struct Object_14516AAB0_5;
struct Object_14516AAB0_6;
struct Object_14516AAB0_7;
struct Object_14516AAB0_8;
struct Object_14516AAB0_9;
struct Object_14516D1A0_2;
struct Object_14516E870;
struct sub_000000014033A950_Object;
struct Object_14516AAB0_11
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14516AAB0_10
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14516AAB0_9
{
    void* _unk0x00[2];
};
struct Object_14516AAB0_8
{
    void* _unk0x00[3];
};
struct Object_14516AAB0_7
{
    void* _unk0x00[3];
};
struct Object_14516AAB0_6
{
    void* _unk0x00[3];
};
struct Object_14516AAB0_5
{
    void* _unk0x00[3];
};
struct Object_14516AAB0_4
{
    void* _unk0x00[2];
};
struct Object_14516AAB0_3
{
    void* _unk0x00[7];
};
struct Object_14516AAB0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_14516AAB0_1
{
    char _unk0x00[0x38];
};
struct Object_14516AAB0
{
    Object_14516E870* p00;                  // 0x00
    void* p08;                              // 0x08
    Object_14516AAB0_2* p10;                // 0x10
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[1];
};
struct Object_14516E870
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x1F];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x1F];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x27];
    unsigned char n188;                     // 0x188
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140348280(void*);   // 0x0000000140348280
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515EC60(void*, void*, void*);   // 0x000000014515EC60
void* sub_00000001451675A0(void*);   // 0x00000001451675A0
void* sub_00000001451678D0(void*);   // 0x00000001451678D0
void sub_0000000145169480(void*);   // 0x0000000145169480
void sub_0000000145169580(void*);   // 0x0000000145169580
void* sub_0000000145169B00(void*, void*);   // 0x0000000145169B00
bool sub_0000000145169C20(void*, void*);   // 0x0000000145169C20
bool sub_0000000145169C70(void*, void*);   // 0x0000000145169C70
void* sub_0000000145169D10(void*, void*);   // 0x0000000145169D10
void* sub_0000000145169E70(void*, void*);   // 0x0000000145169E70
void* sub_000000014516A0D0(void*);   // 0x000000014516A0D0
void* sub_000000014516A150(void*);   // 0x000000014516A150
bool sub_000000014516D1A0(Object_14516D1A0_2*, void*);   // 0x000000014516D1A0
bool sub_000000014516E570(void*);   // 0x000000014516E570
float sub_000000014516E870(Object_14516E870*, void*, void*);   // 0x000000014516E870
bool sub_000000014516EC00(void*, void*, int);   // 0x000000014516EC00
void* sub_0000000145172900(void*, void*);   // 0x0000000145172900
void* sub_0000000145172970(void*, void*);   // 0x0000000145172970
void* sub_0000000145173090(void*, void*);   // 0x0000000145173090
void* sub_0000000145173690(void*, void*);   // 0x0000000145173690
void* sub_0000000145173C80(void*, void*);   // 0x0000000145173C80
void* sub_0000000145173FB0(void*, void*, void*);   // 0x0000000145173FB0
void* sub_0000000145174110(void*, void*, void*);   // 0x0000000145174110

// 0x000000014516AAB0
void sub_000000014516AAB0(Object_14516AAB0* pArg1)
{
    void* pLocal1 = &pArg1->p00->n120;
    sub_0000000145173C80(pLocal1, &pArg1->p08);
    Object_14516E870* pLocal2 = pArg1->p00;
    Object_14516AAB0_1 tLocal3;
    sub_000000014515EC60(&tLocal3, &pArg1->p10->n00, (void*)32);
    Object_14516AAB0_3 tLocal4;
    Object_14516AAB0_3* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000145157200(pLocal5, &tLocal3);
    void* pLocal7 = pArg1->p08;
    sub_000000014516E870(pLocal2, pLocal7, pLocal6);
    Object_14516AAB0_4 tLocal8;
    sub_00000001451675A0(&tLocal8);
    void* pLocal9 = &pArg1->p00->n160;
    Object_14516AAB0_5 tLocal10;
    void* pLocal11 = sub_0000000145174110(pLocal9, &tLocal10, &pArg1->p08);
    void* pLocal12 = &pArg1->p00->n160;
    Object_14516AAB0_6 tLocal13;
    void* pLocal14 = sub_0000000145172970(pLocal12, &tLocal13);
    if (sub_0000000145169C70(pLocal11, pLocal14))
    {
        void* pLocal15 = &pArg1->p00->n160;
        sub_0000000145169B00(&tLocal8, sub_0000000145169E70(pLocal15, &pArg1->p08));
        sub_000000014033A950_Object tLocal16;
        sub_0000000140339D20(&tLocal16, &pArg1->p00->n188);
        void* pLocal17 = &pArg1->p00->n140;
        Object_14516AAB0_7 tLocal18;
        void* pLocal19 = sub_0000000145173FB0(pLocal17, &tLocal18, &pArg1->p08);
        void* pLocal20 = &pArg1->p00->n140;
        Object_14516AAB0_8 tLocal21;
        void* pLocal22 = sub_0000000145172900(pLocal20, &tLocal21);
        if (sub_0000000145169C20(pLocal19, pLocal22))
        {
            void* pLocal23;
            while (!sub_000000014516E570((pLocal23 = &pArg1->p00->n140, sub_0000000145169D10(pLocal23, &pArg1->p08))))
            {
                Object_14516AAB0_9 tLocal24;
                sub_00000001451678D0(&tLocal24);
                void* pLocal25 = &pArg1->p00->n140;
                Object_14516D1A0_2* pLocal26 = (Object_14516D1A0_2*)sub_0000000145169D10(pLocal25, &pArg1->p08);
                if (!sub_000000014516D1A0(pLocal26, &tLocal24))
                {
                    sub_0000000145169580(&tLocal24);
                    continue;
                }
                void* pLocal27 = sub_000000014516A0D0(&tLocal8);
                int nLocal28 = (int)sub_0000000140348280(&((Object_14516AAB0_10*)sub_000000014516A150(&tLocal24))->n10);
                void* pLocal29 = sub_0000000140347B60(&((Object_14516AAB0_11*)sub_000000014516A150(&tLocal24))->n10);
                sub_000000014516EC00(pLocal27, pLocal29, nLocal28);
                sub_0000000145169580(&tLocal24);
            }
            void* pLocal30 = &pArg1->p00->n140;
            sub_0000000145173090(pLocal30, &pArg1->p08);
            void* pLocal31 = &pArg1->p00->n160;
            sub_0000000145173690(pLocal31, &pArg1->p08);
        }
        sub_000000014033A950(&tLocal16);
    }
    sub_0000000145169480(&tLocal8);
    sub_0000000145157E50(&tLocal3);
}
