// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1415B6700_2;
struct Object_141681DB0;
struct sub_000000014033A950_Object;
struct Object_141680F40;
struct Object_141680F40_1;
struct Object_141680F40_2;
struct Object_141680F40_3;
struct Object_141680F40_4;
struct Object_141680F40_5;
struct Object_141680F40_6;
struct Object_141680F40_7;
struct Object_141680F40_8;
struct Object_141680F40_9;
struct Object_141680F40_10;
struct Object_141680F40_11;
struct Object_141680F40_12;
struct Object_141680F40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_141680F40_1
{
    void* _unk0x00[3];
};
struct Object_141680F40_2
{
    void* _unk0x00[3];
};
struct Object_141680F40_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                  // 0x58
};
struct Object_141680F40_4
{
    void* _unk0x00[3];
};
struct Object_141680F40_5
{
    void* _unk0x00[5];
};
struct Object_141680F40_6
{
    void* _unk0x00[2];
};
struct Object_141680F40_7
{
    long long _unk0x00[5];
};
struct Object_141680F40_8
{
    long long _unk0x00[3];
};
struct Object_141680F40_9
{
    void* _unk0x00[2];
};
struct Object_141680F40_10
{
    void* _unk0x00[4];
};
struct Object_141680F40_11
{
    void* _unk0x00[5];
};
struct Object_141680F40_12
{
    Object_141680F40_12() = default;
    Object_141680F40_12(int, int, int);
    void* _unk0x00[2];
};

struct Temp_1415B67F0
{
    ~Temp_1415B67F0();   // 0x00000001415B67F0
    void* _unk0x00[1];
};
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* Name_143507760(void*, void*);   // 0x0000000140335390
void* InlineString16(void*);   // 0x0000000140339830
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* Member_143516DB0_58(void*);   // 0x0000000140385710
void* sub_0000000140503BC0(void*);   // 0x0000000140503BC0
void* sub_0000000140504B80(void*, void*);   // 0x0000000140504B80
bool sub_0000000140509210(void*);   // 0x0000000140509210
void* sub_00000001415B6700(Object_1415B6700_2*, Buffer*, void*, int, int, int);   // 0x00000001415B6700
void* sub_0000000141681890(void*, Object_141680F40_12);   // 0x0000000141681890
// iblis: differs a struct is passed by value
void sub_00000001416819B0(void*, void*);   // 0x00000001416819B0
void* sub_0000000141681DB0(Object_141681DB0*, void*, void*, void*);   // 0x0000000141681DB0
void* sub_00000001416820E0(void*, void*);   // 0x00000001416820E0
Object_141680F40_12 sub_0000000141682260(void*, void*);   // 0x0000000141682260
// iblis: differs it hands back a struct
void sub_0000000141682670(void*);   // 0x0000000141682670
void sub_0000000141682A20(void*);   // 0x0000000141682A20
bool sub_0000000141682AB0(void*, void*);   // 0x0000000141682AB0
bool sub_0000000141682C60(void*);   // 0x0000000141682C60
void* sub_0000000141682C80(void*);   // 0x0000000141682C80
void sub_0000000141683E30(void*, void*, void*);   // 0x0000000141683E30
void* sub_0000000141684680(void*);   // 0x0000000141684680
void sub_0000000143C53870(int, void*);   // 0x0000000143C53870

// 0x0000000141680F40
void* sub_0000000141680F40(Object_141680F40* pArg1, int nArg2)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n00);
    void* pLocal2 = &pArg1->n08;
    Object_141680F40_1 tLocal3;
    sub_0000000141683E30(pLocal2, &tLocal3, &nArg2);
    Object_141680F40_2 tLocal4;
    if (sub_0000000141682AB0(&tLocal3, sub_00000001416820E0(&tLocal4, &pArg1->n08)))
    {
        if (sub_0000000141682C60(&((Object_141680F40_3*)sub_0000000141682C80(&tLocal3))->n58))
        {
            void* pLocal5 = sub_0000000141684680(&((Object_141680F40_3*)sub_0000000141682C80(&tLocal3))->n58);
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
            return pLocal5;
        }
        if (sub_0000000140509210(&((Object_141680F40_3*)sub_0000000141682C80(&tLocal3))->n30))
        {
            void* pLocal6 = 0;
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
            return pLocal6;
        }
        int nLocal7 = ((Object_141680F40_3*)sub_0000000141682C80(&tLocal3))->n50;
        int nLocal8 = ((Object_141680F40_3*)sub_0000000141682C80(&tLocal3))->n4C;
        int nLocal9 = ((Object_141680F40_3*)sub_0000000141682C80(&tLocal3))->n48;
        Object_141680F40_4 tLocal11;
        void* pLocal10 = &tLocal11;
        void* pLocal12 = sub_0000000140504B80(pLocal10, sub_0000000140503BC0(&((Object_141680F40_3*)sub_0000000141682C80(&tLocal3))->n30));
        Object_141680F40_5 tLocal14;
        void* pLocal13 = &tLocal14;
        void* pLocal15 = Name_143507760(pLocal13, sub_00000001403352C0(&((Object_141680F40_3*)sub_0000000141682C80(&tLocal3))->n08));
        Object_141680F40_6 tLocal17;
        void* pLocal16 = sub_00000001415B6700((Object_1415B6700_2*)(&tLocal17), (Buffer*)pLocal15, pLocal12, nLocal9, nLocal8, nLocal7);
        sub_00000001416819B0(&((Object_141680F40_3*)sub_0000000141682C80(&tLocal3))->n58, pLocal16);
        ((Temp_1415B67F0*)(&tLocal17))->Temp_1415B67F0::~Temp_1415B67F0();
        void* pLocal18 = sub_0000000141684680(&((Object_141680F40_3*)sub_0000000141682C80(&tLocal3))->n58);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return pLocal18;
    }
    Object_141680F40_7 tLocal19;
    InlineString16(&tLocal19);
    Object_141680F40_8 tLocal20;
    Member_143516DB0_58(&tLocal20);
    char aLocal28[16] = {};
    char aLocal21[32];
    sub_0000000141682670(aLocal21);
    void* pLocal22 = &pArg1->n08;
    Object_141680F40_10 tLocal23;
    sub_0000000141681DB0((Object_141681DB0*)pLocal22, &tLocal23, &nArg2, &tLocal19);
    sub_0000000141682A20(&tLocal19);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    Object_141680F40_11 tLocal25;
    void* pLocal24 = &tLocal25;
    void* pLocal26 = sub_0000000141681890(pLocal24, sub_0000000141682260(&nArg2, pArg1));
    int nLocal27 = nArg2;
    sub_0000000143C53870(nLocal27, pLocal26);
    return 0;
}
