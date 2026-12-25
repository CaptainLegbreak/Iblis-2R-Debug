// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B32C30;
struct Object_140B303F0;
struct Object_140B303F0_1;
struct Object_140B303F0_2;
struct Object_140B303F0_3;
struct Object_140B303F0_4;
struct Object_140B303F0
{
    unsigned char n00;                  // 0x00
};
struct Object_140B303F0_1
{
    char _unk0x00[0x44];
    unsigned char n44;                  // 0x44
};
struct Object_140B303F0_2
{
    char _unk0x00[0x1320];
    unsigned char n1320;                // 0x1320
};
struct Object_140B303F0_3
{
    unsigned short n00;                 // 0x00
};
struct Object_140B303F0_4
{
    unsigned short n00;                 // 0x00
};

extern char g_0000000149E92B40[];   // 0x0000000149E92B40
extern char g_0000000149E92B58[];   // 0x0000000149E92B58
int sub_0000000140382210(void*);   // 0x0000000140382210
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_000000014095EBC0(unsigned char);   // 0x000000014095EBC0
void* sub_000000014098B940(void*, void*);   // 0x000000014098B940
// iblis: differs the result is used here
void* sub_000000014098BDA0(void*, void*);   // 0x000000014098BDA0
void* sub_00000001409A1AD0(void*);   // 0x00000001409A1AD0
void* sub_00000001409A1BF0(void*);   // 0x00000001409A1BF0
bool sub_0000000140B32C30(Object_140B32C30*, void*, unsigned short);   // 0x0000000140B32C30
void sub_0000000140B33290(void*, void*);   // 0x0000000140B33290
void sub_0000000140B33380(void*, void*);   // 0x0000000140B33380
void* sub_0000000140B34150(void*, void*);   // 0x0000000140B34150
void* sub_0000000140B37840(void*);   // 0x0000000140B37840
void sub_0000000140B37920(void*);   // 0x0000000140B37920
void sub_0000000140B37980(void*);   // 0x0000000140B37980
void* sub_0000000140B37DF0(void*);   // 0x0000000140B37DF0
void sub_0000000140B38F20(void*, void*);   // 0x0000000140B38F20
void sub_0000000140B38FE0(void*, void*);   // 0x0000000140B38FE0
void* sub_0000000140B39580(void*);   // 0x0000000140B39580

// one object in the frame
struct Group_140B303F0_10
{
    unsigned short nLocal10;
    unsigned short nLocal12;
};

// 0x0000000140B303F0
int sub_0000000140B303F0()
{
    Object_140B303F0* pLocal1 = (Object_140B303F0*)sub_000000014095EBC0(3);
    sub_0000000140B37980(g_0000000149E92B40);
    sub_0000000140B38FE0(g_0000000149E92B40, sub_00000001409A1BF0(&pLocal1->n00));
    int nLocal2 = 0;
    for (; (void*)(long long)nLocal2 < sub_00000001409A1BF0(pLocal1); ++nLocal2)
    {
        void* pLocal3 = pLocal1;
        if (((Object_140B303F0_1*)sub_000000014098BDA0(pLocal3, (void*)(long long)nLocal2))->n44)
        {
            void* pLocal4 = pLocal1;
            void* pLocal5 = sub_000000014098BDA0(pLocal4, (void*)(long long)nLocal2);
            sub_0000000140B33380(g_0000000149E92B40, &pLocal5);
        }
    }
    Object_140B303F0_2* pLocal6 = (Object_140B303F0_2*)DataTablesGetInstance(3);
    sub_0000000140B37920(g_0000000149E92B58);
    sub_0000000140B38F20(g_0000000149E92B58, sub_00000001409A1AD0(&pLocal6->n1320));
    int nLocal7 = 0;
    for (; (void*)(long long)nLocal7 < sub_00000001409A1AD0(&pLocal6->n1320); ++nLocal7)
    {
        void* pLocal8 = &pLocal6->n1320;
        unsigned short nLocal9 = ((Object_140B303F0_3*)sub_000000014098B940(pLocal8, (void*)(long long)nLocal7))->n00;
        int nLocal11;
        Group_140B303F0_10 tGroup10;
        tGroup10.nLocal10 = ((Object_140B303F0_4*)sub_0000000140B34150(&nLocal11, &nLocal9))->n00;
        tGroup10.nLocal12 = tGroup10.nLocal10;
        void* pLocal13 = sub_0000000140B37DF0(g_0000000149E92B40);
        void* pLocal14 = sub_0000000140B37840(g_0000000149E92B40);
        unsigned char nLocal15 = (unsigned char)sub_0000000140B32C30((Object_140B32C30*)pLocal14, pLocal13, tGroup10.nLocal12);
        if (!nLocal15)
        {
            continue;
        }
        void* pLocal16 = &pLocal6->n1320;
        void* pLocal17 = sub_000000014098B940(pLocal16, (void*)(long long)nLocal7);
        sub_0000000140B33290(g_0000000149E92B58, &pLocal17);
    }
    return sub_0000000140382210(sub_0000000140B39580(g_0000000149E92B40));
}
