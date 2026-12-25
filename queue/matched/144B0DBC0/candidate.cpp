// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B0DBC0;
struct Object_144B0DBC0_1;
struct Object_144B0DBC0_2;
struct Object_144B0DBC0_3;
struct Object_144B0DBC0_4;
struct Object_144B0DBC0_5;
struct Object_144B0DBC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144B0DBC0_1
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[3];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[2];
};
struct Object_144B0DBC0_2
{
    void* _unk0x00[2];
};
struct Object_144B0DBC0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_144B0DBC0_4
{
    long long _unk0x00[3];
};
struct Object_144B0DBC0_5
{
    void* _unk0x00[4];
};

void* sub_0000000144B0E850(void*, void*, void*);   // 0x0000000144B0E850
void sub_0000000144B0FE80(void*, void*, void*);   // 0x0000000144B0FE80
bool sub_0000000144B11170(void*);   // 0x0000000144B11170
void* sub_0000000144B111D0(void*);   // 0x0000000144B111D0
bool sub_0000000144B11610(void*, void*, int);   // 0x0000000144B11610
void* sub_0000000144B11850(void*, int);   // 0x0000000144B11850
void sub_0000000144B138A0(void*, void*, void*);   // 0x0000000144B138A0
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x0000000144B0DBC0
bool sub_0000000144B0DBC0(Object_144B0DBC0* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n08;
    Object_144B0DBC0_1 tLocal2;
    Object_144B0DBC0_2 tLocal3;
    sub_0000000144B0FE80(pLocal1, &tLocal2, sub_0000000144B0E850(&tLocal3, &nArg2, &pArg3));
    if (!tLocal2.n18)
    {
        void* pLocal4 = pArg3;
        void* pLocal5;
        if (pLocal4)
        {
            pLocal5 = sub_0000000144B11850(pLocal4, 1);
        }
        else
        {
            pLocal5 = 0;
        }
        return false;
    }
    if (!sub_0000000144B11170(pArg4))
    {
        return true;
    }
    int nLocal6 = nArg2;
    void* pLocal7 = ((Object_144B0DBC0_3*)sub_0000000144B111D0(&tLocal2))->p08;
    if (!sub_0000000144B11610(pArg4, pLocal7, nLocal6))
    {
        void* pLocal8 = &pArg1->n08;
        *(Object_144B0DBC0_4*)(&tLocal2.n20) = *(Object_144B0DBC0_4*)(&tLocal2);
        *(Object_144B0DBC0_4*)(&tLocal2.n40) = *(Object_144B0DBC0_4*)(&tLocal2.n20);
        Object_144B0DBC0_5 tLocal9;
        sub_0000000144B138A0(pLocal8, &tLocal9, &tLocal2.n40);
        void* pLocal10 = pArg3;
        void* pLocal11;
        if (pLocal10)
        {
            pLocal11 = sub_0000000144B11850(pLocal10, 1);
        }
        else
        {
            pLocal11 = 0;
        }
        return false;
    }
    return true;
}
