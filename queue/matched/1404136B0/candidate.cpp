// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140414440_1;
struct Object_14041C6A0;
struct Object_1404136B0;
struct Object_1404136B0_1;
struct Object_1404136B0_2;
struct Object_1404136B0_3;
struct Object_1404136B0_4;
struct Object_1404136B0_5;
struct Object_1404136B0_6;
struct Object_1404136B0_7;
struct Object_1404136B0_8;
struct Object_1404136B0_9;
struct Object_1404136B0_10;
struct Object_1404136B0
{
    void* _unk0x00[3];
};
struct Object_1404136B0_1
{
    void* _unk0x00[3];
};
struct Object_1404136B0_2
{
    void* _unk0x00[3];
};
struct Object_1404136B0_3
{
    void* _unk0x00[3];
};
struct Object_1404136B0_4
{
    Object_1404136B0_4() = default; Object_1404136B0_4(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int _unk0x1C;
};
struct Object_1404136B0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
};
struct Object_1404136B0_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1404136B0_7
{
    void* _unk0x00[3];
};
struct Object_1404136B0_8
{
    void* _unk0x00[3];
};
struct Object_1404136B0_9
{
    void* _unk0x00[3];
};
struct Object_1404136B0_10
{
    void* _unk0x00[3];
};

extern void* g_0000000149D2BAA0;   // 0x0000000149D2BAA0
extern int* g_0000000149D3D4B8;   // 0x0000000149D3D4B8
void sub_0000000140414440(Object_140414440_1*, void*, void*);   // 0x0000000140414440
void* sub_00000001404148C0(void*, void*, void*);   // 0x00000001404148C0
void* sub_000000014041C2F0(void*);   // 0x000000014041C2F0
void sub_000000014041C640(void*);   // 0x000000014041C640
void sub_000000014041C6A0(Object_14041C6A0*);   // 0x000000014041C6A0
void sub_000000014041C800(void*, void*);   // 0x000000014041C800

// one object in the frame
struct Group_1404136B0_6
{
    Object_1404136B0_7 tLocal6;
    Object_1404136B0_8 tLocal7;
    Object_1404136B0_9 tLocal8;
    Object_1404136B0_10 tLocal9;
};

// 0x00000001404136B0
void sub_00000001404136B0(void* pArg1, void* pArg2)
{
    if (!g_0000000149D3D4B8)
    {
        return;
    }
    Object_1404136B0_4 tLocal5 = {};
    Object_1404136B0 tLocal1;
    sub_000000014041C2F0(&tLocal1);
    Object_1404136B0_1 tLocal2;
    sub_000000014041C2F0(&tLocal2);
    Object_1404136B0_2 tLocal3;
    sub_000000014041C2F0(&tLocal3);
    Object_1404136B0_3 tLocal4;
    sub_000000014041C2F0(&tLocal4);
    tLocal5.n00 = ((Object_1404136B0_5*)g_0000000149D3D4B8)->n00;
    tLocal5.n04 = ((Object_1404136B0_5*)g_0000000149D3D4B8)->n04;
    tLocal5.n08 = ((Object_1404136B0_6*)g_0000000149D2BAA0)->n04;
    Group_1404136B0_6 tGroup6;

    sub_000000014041C800(&tLocal1, sub_00000001404148C0(&tGroup6.tLocal6, &((Object_1404136B0_5*)g_0000000149D3D4B8)->n08, &tLocal5.n0C));
    sub_000000014041C640(&tGroup6.tLocal6);
    sub_000000014041C800(&tLocal2, sub_00000001404148C0(&tGroup6.tLocal7, &((Object_1404136B0_5*)g_0000000149D3D4B8)->n30, &tLocal5.n10));
    sub_000000014041C640(&tGroup6.tLocal7);
    sub_000000014041C800(&tLocal3, sub_00000001404148C0(&tGroup6.tLocal8, &((Object_1404136B0_5*)g_0000000149D3D4B8)->n58, &tLocal5.n14));
    sub_000000014041C640(&tGroup6.tLocal8);
    sub_000000014041C800(&tLocal4, sub_00000001404148C0(&tGroup6.tLocal9, &((Object_1404136B0_5*)g_0000000149D3D4B8)->n80, &tLocal5.n18));
    sub_000000014041C640(&tGroup6.tLocal9);
    if (tLocal5.n0C || tLocal5.n10 || tLocal5.n14 || tLocal5.n18)
    {
        sub_0000000140414440((Object_140414440_1*)(&tLocal5), pArg1, pArg2);
    }
    sub_000000014041C6A0((Object_14041C6A0*)(&tLocal5));
}
