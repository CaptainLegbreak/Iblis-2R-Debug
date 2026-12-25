// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2DataTablesStrc;
struct Element_1404C8AC0;
struct UNIT;
struct Object_1404C0840;
struct Object_1404C0840_1;
struct Object_1404C0840_2;
struct Object_1404C0840
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1404C0840_1
{
    char _unk0x00[0x1510];
    unsigned char n1510;                // 0x1510
};
struct Object_1404C0840_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

struct Vector_1404C8AC0
{
    Element_1404C8AC0& operator[](unsigned long long);   // 0x00000001404C8AC0
    void* _unk0x00[1];
};
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404BFFC0(int);   // 0x00000001404BFFC0
void sub_00000001404C0320(int);   // 0x00000001404C0320
void* sub_00000001404CE1A0(void*);   // 0x00000001404CE1A0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001404C0840
void sub_00000001404C0840()
{
    unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_1404C0840*)GetGlobalInitParams())->n9CF;
    Object_1404C0840_1* pLocal2 = (Object_1404C0840_1*)DataTablesGetInstance(nLocal1);
    int nLocal3 = 0;
    for (; nLocal3 < (int)(long long)sub_00000001404CE1A0(&pLocal2->n1510); ++nLocal3)
    {
        sub_00000001404BFFC0(nLocal3);
        void* pLocal4 = &pLocal2->n1510;
        if (((Object_1404C0840_2*)&((Vector_1404C8AC0*)pLocal4)->operator[]((long long)nLocal3))->n02)
        {
            sub_00000001404C0320(nLocal3);
        }
    }
}
