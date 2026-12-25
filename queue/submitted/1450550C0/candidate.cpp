// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450550C0;
struct Object_1450550C0_1;
struct Object_1450550C0_2;
struct Object_1450550C0_3;
struct Object_1450550C0_4;
struct Object_1450550C0_5;
struct Object_1450550C0_6;
struct Object_1450550C0_7;
struct Object_1450550C0_8;
struct Object_1450550C0_8
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1450550C0_7
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Object_1450550C0_6
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1450550C0_5
{
    void* _unk0x00[4];
};
struct Object_1450550C0_4
{
    void* _unk0x00[3];
};
struct Object_1450550C0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_1450550C0_2
{
    void* _unk0x00[3];
};
struct Object_1450550C0_1
{
    void* _unk0x00[3];
};
struct Object_1450550C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x40];
    unsigned char n49;                      // 0x49
    char _unk0x4A[0x36];
    unsigned char n80;                      // 0x80
};

bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C90(void*);   // 0x0000000140477C90
void* sub_00000001404782D0(void*);   // 0x00000001404782D0
void* sub_000000014047D7D0(void*, void*);   // 0x000000014047D7D0
void* sub_000000014047E220(void*, void*);   // 0x000000014047E220
void sub_0000000141A0A280(void*, void*);   // 0x0000000141A0A280
bool sub_00000001450547A0(void*);   // 0x00000001450547A0
bool sub_00000001450D7440(void*, void*);   // 0x00000001450D7440
void* sub_00000001450D8630(void*);   // 0x00000001450D8630
void* sub_00000001450D8650(void*);   // 0x00000001450D8650
void* sub_00000001451215B0(void*, void*);   // 0x00000001451215B0
void* sub_0000000145122380(void*, void*, void*);   // 0x0000000145122380

// 0x00000001450550C0
void sub_00000001450550C0(Object_1450550C0* pArg1)
{
    if (pArg1->n49)
    {
        pArg1->n49 = 0;
        void* pLocal1 = &pArg1->n08;
        Object_1450550C0_1 tLocal2;
        sub_000000014047D7D0(pLocal1, &tLocal2);
        Object_1450550C0_2 tLocal3;
        sub_000000014047E220(pLocal1, &tLocal3);
        for (; sub_00000001404777B0(&tLocal2, &tLocal3); sub_00000001404782D0(&tLocal2))
        {
            Object_1450550C0_3* pLocal4 = (Object_1450550C0_3*)sub_0000000140477C90(&tLocal2);
            void* pLocal5 = &pArg1->n80;
            Object_1450550C0_4 tLocal6;
            sub_0000000145122380(pLocal5, &tLocal6, &pLocal4->n00);
            void* pLocal7 = &pArg1->n80;
            Object_1450550C0_5 tLocal8;
            if (sub_00000001450D7440(&tLocal6, sub_00000001451215B0(pLocal7, &tLocal8)) || !sub_00000001450547A0(sub_00000001450D8630(&((Object_1450550C0_6*)sub_00000001450D8650(&tLocal6))->n28)))
                continue;
            void* pLocal9 = &((Object_1450550C0_7*)sub_00000001450D8630(&((Object_1450550C0_8*)sub_00000001450D8650(&tLocal6))->n28))->n150;
            sub_0000000141A0A280(pLocal9, &pLocal4->n28);
        }
    }
}
