// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2ItemsTxt;
struct Element_14040E610;
struct Object_140B300D0;
struct Object_140B300D0_1;
struct Object_140B300D0_2;
struct Object_140B300D0_3;
struct Object_140B300D0_4;
struct Object_140B300D0
{
    char _unk0x00[0x1300];
    unsigned char n1300;                // 0x1300
    char _unk0x1301[0xC7];
    unsigned char n13C8;                // 0x13C8
};
struct Object_140B300D0_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
};
struct Object_140B300D0_2
{
    char _unk0x00[0x13A];
    unsigned char n13A;                 // 0x13A
};
struct Object_140B300D0_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                  // 0x08
};
struct Object_140B300D0_4
{
    unsigned short n00;                 // 0x00
};

struct Vector_14040E610
{
    Element_14040E610& operator[](unsigned long long);   // 0x000000014040E610
    void* _unk0x00[1];
};
extern char g_0000000149E92B10[];   // 0x0000000149E92B10
extern char g_0000000149E92B70[];   // 0x0000000149E92B70
int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_0000000140411090(void*);   // 0x0000000140411090
void* sub_000000014064A100(void*);   // 0x000000014064A100
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
void* sub_000000014098B8D0(void*, void*);   // 0x000000014098B8D0
bool sub_0000000140A45250(void*);   // 0x0000000140A45250
bool sub_0000000140B32CA0(void*, void*, unsigned short);   // 0x0000000140B32CA0
void sub_0000000140B331A0(void*, void*);   // 0x0000000140B331A0
void sub_0000000140B33560(void*, void*);   // 0x0000000140B33560
void* sub_0000000140B33FA0(short*, short*);   // 0x0000000140B33FA0
void* sub_0000000140B37860(void*);   // 0x0000000140B37860
void sub_0000000140B378C0(void*);   // 0x0000000140B378C0
void sub_0000000140B379E0(void*);   // 0x0000000140B379E0
void* sub_0000000140B37E20(void*);   // 0x0000000140B37E20
void sub_0000000140B38E60(void*, void*);   // 0x0000000140B38E60
void sub_0000000140B390A0(void*, void*);   // 0x0000000140B390A0
void sub_0000000140B392E0(void*);   // 0x0000000140B392E0
void sub_0000000140B39420(void*);   // 0x0000000140B39420
void* sub_0000000140B395A0(void*);   // 0x0000000140B395A0

// one object in the frame
struct Group_140B300D0_13
{
    unsigned short nLocal13;
    unsigned short nLocal15;
};

// 0x0000000140B300D0
int sub_0000000140B300D0()
{
    Object_140B300D0* pLocal1 = (Object_140B300D0*)DataTablesGetInstance(3);
    sub_0000000140B379E0(g_0000000149E92B10);
    sub_0000000140B390A0(g_0000000149E92B10, sub_0000000140411090(&pLocal1->n13C8));
    int nLocal2 = 0;
    for (; (void*)(long long)nLocal2 < sub_0000000140411090(&pLocal1->n13C8); ++nLocal2)
    {
        void* pLocal3 = &pLocal1->n13C8;
        if (!sub_0000000140A45250(&((Object_140B300D0_1*)&((Vector_14040E610*)pLocal3)->operator[]((long long)nLocal2))->n2C))
        {
            continue;
        }
        void* pLocal4 = &pLocal1->n13C8;
        int nLocal5 = sub_000000014095E120(3, ((Object_140B300D0_1*)&((Vector_14040E610*)pLocal4)->operator[]((long long)nLocal2))->n28);
        if (nLocal5 < 0)
        {
            continue;
        }
        Object_140B300D0_2* pLocal6 = (Object_140B300D0_2*)DataTables_GetItemsTxt(3, nLocal5);
        if (pLocal6->n13A)
        {
            continue;
        }
        void* pLocal7 = &pLocal1->n13C8;
        void* pLocal8 = &((Vector_14040E610*)pLocal7)->operator[]((long long)nLocal2);
        sub_0000000140B33560(g_0000000149E92B10, &pLocal8);
    }
    sub_0000000140B39420(g_0000000149E92B10);
    sub_0000000140B378C0(g_0000000149E92B70);
    sub_0000000140B38E60(g_0000000149E92B70, sub_000000014064A100(&pLocal1->n1300));
    int nLocal9 = 0;
    for (; (void*)(long long)nLocal9 < sub_000000014064A100(&pLocal1->n1300); ++nLocal9)
    {
        void* pLocal10 = &pLocal1->n1300;
        if (!((Object_140B300D0_3*)sub_000000014098B8D0(pLocal10, (void*)(long long)nLocal9))->n08)
        {
            continue;
        }
        void* pLocal11 = &pLocal1->n1300;
        short nLocal12 = (short)((Object_140B300D0_3*)sub_000000014098B8D0(pLocal11, (void*)(long long)nLocal9))->n00;
        int nLocal14;
        Group_140B300D0_13 tGroup13;
        tGroup13.nLocal13 = ((Object_140B300D0_4*)sub_0000000140B33FA0((short*)(&nLocal14), &nLocal12))->n00;
        tGroup13.nLocal15 = tGroup13.nLocal13;
        void* pLocal16 = sub_0000000140B37E20(g_0000000149E92B10);
        void* pLocal17 = sub_0000000140B37860(g_0000000149E92B10);
        unsigned char nLocal18 = (unsigned char)sub_0000000140B32CA0(pLocal17, pLocal16, tGroup13.nLocal15);
        if (!nLocal18)
        {
            continue;
        }
        void* pLocal19 = &pLocal1->n1300;
        void* pLocal20 = sub_000000014098B8D0(pLocal19, (void*)(long long)nLocal9);
        sub_0000000140B331A0(g_0000000149E92B70, &pLocal20);
    }
    sub_0000000140B392E0(g_0000000149E92B70);
    return sub_0000000140382210(sub_0000000140B395A0(g_0000000149E92B10));
}
