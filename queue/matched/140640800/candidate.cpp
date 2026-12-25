// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120_1;
struct Object_1403A72B0;
struct Object_140640800;
struct Object_140640800_1;
struct Object_140640800_2;
struct Object_140640800
{
    void* _unk0x00[2];
};
struct Object_140640800_1
{
    long long _unk0x00[6];
};
struct Object_140640800_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    void* _unk0x00[1];
};
bool sub_00000001403A72B0(Object_1403A72B0*);   // 0x00000001403A72B0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140C55310(void*, Object_140384120_1*);   // 0x0000000140C55310

// 0x0000000140640800
bool sub_0000000140640800(Object_140640800_2* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_140640800 tLocal2;
    ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal2);
    Object_140640800_1 tLocal4;
    bool nLocal3 = !sub_00000001403A72B0((Object_1403A72B0*)sub_0000000140C55310(&tLocal4, (Object_140384120_1*)(&tLocal2)));
    ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    if (nLocal3)
    {
        Erase(&pArg1->n08, pArg2);
        nLocal1 = 1;
    }
    return *(bool*)&nLocal1;
}
