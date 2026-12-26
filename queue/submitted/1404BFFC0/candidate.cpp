// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2DataTablesStrc;
struct Element_1404C8AC0;
struct Object_1404CD060;
struct UNIT;
struct Object_1404BFFC0;
struct Object_1404BFFC0_1;
struct Object_1404BFFC0_2;
struct Object_1404BFFC0_3;
struct Object_1404BFFC0_4;
struct Object_1404BFFC0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1404BFFC0_1
{
    char _unk0x00[0x1510];
    unsigned char n1510;                // 0x1510
};
struct Object_1404BFFC0_2
{
    short n00;                          // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404BFFC0_3
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1404BFFC0_4
{
    short n00;                          // 0x00
    int n04;                            // 0x04
    short n08 = 0, n0A = 0, n0C = 0, n0E = 0, n10 = 0;
    void* p18 = 0;                      // 0x18
    void* p20 = 0;                      // 0x20
    void* p28 = 0;                      // 0x28
    void* p30 = 0;                      // 0x30
    void* p38 = 0;                      // 0x38
    char a40[8] = {};                    // 0x40
};

struct Class_1404C8A50
{
    void* operator[](void*);   // 0x00000001404C8A50
    void* _unk0x00[1];
};
struct Vector_1404C8AC0
{
    Element_1404C8AC0& operator[](unsigned long long);   // 0x00000001404C8AC0
    void* _unk0x00[1];
};
extern char g_0000000149D5F768[];   // 0x0000000149D5F768
// iblis: differs only its bytes are used here
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_00000001404BB860(unsigned char);   // 0x00000001404BB860
void sub_00000001404CD060(Object_1404CD060*, void*);   // 0x00000001404CD060
int sub_00000001404CE180(void*);   // 0x00000001404CE180
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001404BFFC0
void sub_00000001404BFFC0(int nArg1)
{
    unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_1404BFFC0*)GetGlobalInitParams())->n9CF;
    Object_1404BFFC0_1* pLocal2 = (Object_1404BFFC0_1*)DataTablesGetInstance(nLocal1);
    int nLocal3 = -1;
    int nLocal4 = 0;
    for (; nLocal4 < sub_00000001404CE180(g_0000000149D5F768); ++nLocal4)
    {
        if (((Object_1404BFFC0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal4))->n00 == ((Object_1404BFFC0_3*)&((Vector_1404C8AC0*)&pLocal2->n1510)->operator[]((long long)nArg1))->n00)
        {
            nLocal3 = nLocal4;
            break;
        }
    }
    int nLocal6 = 0;
    nLocal6 += ((Object_1404BFFC0_3*)&((Vector_1404C8AC0*)&pLocal2->n1510)->operator[]((long long)nArg1))->n02 != 0;
    if (nLocal3 == -1)
    {
        nLocal3 = sub_00000001404CE180(g_0000000149D5F768);
        Object_1404BFFC0_4 tLocal9 = { (short)((Object_1404BFFC0_3*)&((Vector_1404C8AC0*)&pLocal2->n1510)->operator[]((long long)nArg1))->n00, nLocal6 + 1 };
        sub_00000001404CD060((Object_1404CD060*)g_0000000149D5F768, &tLocal9);
    }
    else
    {
        ((Object_1404BFFC0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal3))->n04 = nLocal6 + 1;
        int nLocal10 = 0;
        for (; nLocal10 < 5; ++nLocal10)
        {
            ((Object_1404BFFC0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal3))->a08[nLocal10] = 0;
            ((Object_1404BFFC0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal3))->a18[nLocal10] = 0;
        }
    }
    int nLocal11 = 0;
    if (((Object_1404BFFC0_3*)&((Vector_1404C8AC0*)&pLocal2->n1510)->operator[]((long long)nArg1))->n02)
    {
        ((Object_1404BFFC0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal3))->a08[nLocal11] = 0xD35;
        ((Object_1404BFFC0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal3))->a18[nLocal11] = (long long)sub_00000001404BB860;
        ++nLocal11;
    }
}
