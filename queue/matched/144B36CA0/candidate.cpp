// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B36CA0;
struct Object_144B36CA0_1;
struct Object_144B36CA0_10;
struct Object_144B36CA0_11;
struct Object_144B36CA0_2;
struct Object_144B36CA0_3;
struct Object_144B36CA0_4;
struct Object_144B36CA0_5;
struct Object_144B36CA0_6;
struct Object_144B36CA0_7;
struct Object_144B36CA0_8;
struct Object_144B36CA0_9;
struct Object_144B37010;
struct Object_144B36CA0_11
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B36CA0_10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B36CA0_9
{
    void* _unk0x00[4];
};
struct Object_144B36CA0_8
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B36CA0_7
{
    void* _unk0x00[3];
};
struct Object_144B36CA0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B36CA0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B36CA0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B36CA0_3
{
    void* _unk0x00[3];
};
struct Object_144B36CA0_2
{
    void* _unk0x00[3];
};
struct Object_144B36CA0_1
{
    void* _unk0x00[3];
};
struct Object_144B36CA0
{
    void* _unk0x00[3];
};

void* sub_0000000144B36ED0(void*, void*, int, int);   // 0x0000000144B36ED0
void* sub_0000000144B36F90(void*, void*, int, void*);   // 0x0000000144B36F90
void sub_0000000144B37010(void*, Object_144B37010*, unsigned char, void*);   // 0x0000000144B37010
void* sub_0000000144B38050(void*);   // 0x0000000144B38050
bool sub_0000000144B38270(void*, void*);   // 0x0000000144B38270
bool sub_0000000144B382C0(void*, void*);   // 0x0000000144B382C0
void* sub_0000000144B38360(void*);   // 0x0000000144B38360
void* sub_0000000144B38390(void*);   // 0x0000000144B38390
void* sub_0000000144B38FC0(void*, void*);   // 0x0000000144B38FC0
void* sub_0000000144B39030(void*, void*);   // 0x0000000144B39030
void* sub_0000000144B390A0(void*, void*, void*);   // 0x0000000144B390A0
void* sub_0000000144B39200(void*, void*, void*);   // 0x0000000144B39200

// 0x0000000144B36CA0
void* sub_0000000144B36CA0(void* pArg1, int nArg2, int nArg3, unsigned char nArg4, void* pArg5)
{
    Object_144B36CA0 tLocal1;
    sub_0000000144B38050(&tLocal1);
    void* pLocal2 = pArg1;
    Object_144B36CA0_1 tLocal3;
    sub_0000000144B39200(pLocal2, &tLocal3, &nArg2);
    void* pLocal4 = pArg1;
    Object_144B36CA0_2 tLocal5;
    if (sub_0000000144B382C0(&tLocal3, sub_0000000144B39030(pLocal4, &tLocal5)))
    {
        Object_144B36CA0_3 tLocal6;
        tLocal1 = *(Object_144B36CA0*)sub_0000000144B36ED0(pArg1, &tLocal6, nArg2, nArg3);
        sub_0000000144B37010(pArg1, (Object_144B37010*)(&((Object_144B36CA0_4*)sub_0000000144B38360(&tLocal1))->n08), nArg4, pArg5);
    }
    else
    {
        void* pLocal7 = &((Object_144B36CA0_5*)sub_0000000144B38390(&tLocal3))->n08;
        Object_144B36CA0 tLocal8;
        sub_0000000144B390A0(pLocal7, &tLocal8, &nArg3);
        void* pLocal9 = &((Object_144B36CA0_6*)sub_0000000144B38390(&tLocal3))->n08;
        Object_144B36CA0_7 tLocal10;
        if (sub_0000000144B38270(&tLocal8, sub_0000000144B38FC0(pLocal9, &tLocal10)))
        {
            void* pLocal11 = &((Object_144B36CA0_8*)sub_0000000144B38390(&tLocal3))->n08;
            int nLocal12 = nArg3;
            Object_144B36CA0_9 tLocal13;
            tLocal1 = *(Object_144B36CA0*)sub_0000000144B36F90(pArg1, &tLocal13, nLocal12, pLocal11);
            sub_0000000144B37010(pArg1, (Object_144B37010*)(&((Object_144B36CA0_10*)sub_0000000144B38360(&tLocal1))->n08), nArg4, pArg5);
        }
        else
            tLocal1 = tLocal8;
    }
    return &((Object_144B36CA0_11*)sub_0000000144B38360(&tLocal1))->n08;
}
