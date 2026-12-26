// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A6A010;
struct Object_1404D1950;
struct Object_1404D1950_1;
struct Object_1404D1950_2;
struct Object_1404D1950_3;
struct Object_1404D1950_3;
struct Object_1404D1950_5;
struct Object_1404D1950_3;
struct Object_1404D1950_7;
struct Object_1404D1950_3;
struct Object_1404D1950
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xF];
};
struct Object_1404D1950_1
{
    void* _unk0x00[2];
};
struct Object_1404D1950_2
{
    void* _unk0x00[2];
};
struct Object_1404D1950_3
{
    void* _unk0x00[2];
};
struct Object_1404D1950_5
{
    long long _unk0x00[3];
};
struct Object_1404D1950_7
{
    void* _unk0x00[2];
};

struct Class_140A6A550
{
    bool operator!=(void*);   // 0x0000000140A6A550
    void* _unk0x00[1];
};
struct D2FoundPlaceStrc
{
    ~D2FoundPlaceStrc();   // 0x00000001404C8680
    void* _unk0x00[1];
};
extern char g_0000000149D5FC70[];   // 0x0000000149D5FC70
extern char g_0000000149D60000[];   // 0x0000000149D60000
bool HasValue(void*);   // 0x00000001404CCC50
void* Get(void*);   // 0x00000001404CE340
bool sub_00000001404D2850(Object_1404D1950_3);   // 0x00000001404D2850
// iblis: differs a struct is passed by value
void* sub_00000001404D28A0(void*, int);   // 0x00000001404D28A0
void* sub_00000001404D2940(void*, int);   // 0x00000001404D2940
int sub_00000001404D2BA0(void*);   // 0x00000001404D2BA0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010

struct alignas(16) Frame_1404D1950_1
{
    Object_1404D1950_3 tLocal4;
};

// 0x00000001404D1950
void sub_00000001404D1950()
{
    Frame_1404D1950_1 tFrame1;
    int nLocal1 = 0;
    for (; (unsigned long long)(long long)nLocal1 < 32; ++nLocal1)
    {
        if (((int*)g_0000000149D60000)[nLocal1] == 2)
        {
            Object_1404D1950_1 tLocal2;
            sub_00000001404D2940(&tLocal2, ((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n00);
            Object_1404D1950_2 tLocal3;
            if (((Class_140A6A550*)(&tLocal2))->operator!=(sub_0000000140A6A010((Object_140A6A010*)(&tLocal3))))
            {
                *(Object_1404D1950_3*)(&((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n0C) = *(Object_1404D1950_3*)(&tLocal2);
                ((int*)g_0000000149D60000)[nLocal1] = 1;
            }
        }
        if (((int*)g_0000000149D60000)[nLocal1] == 1)
        {
            tFrame1.tLocal4 = *(Object_1404D1950_3*)(&((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n0C);
            int nLocal5 = sub_00000001404D2BA0(&tFrame1.tLocal4);
            if (nLocal5 != -1)
            {
                ((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n04 = nLocal5;
                ((int*)g_0000000149D60000)[nLocal1] = 3;
            }
        }
        if (((int*)g_0000000149D60000)[nLocal1] == 3 && ((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n04 != -1)
        {
            Object_1404D1950_5 tLocal6;
            sub_00000001404D28A0(&tLocal6, ((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n04);
            if (HasValue(&tLocal6))
            {
                void* pLocal8;
                if (sub_00000001404D2850(*(Object_1404D1950_3*)Get(&tLocal6)))
                {
                    Object_1404D1950_3 tLocal7;
                    tLocal7 = *(Object_1404D1950_3*)Get(&tLocal6);
                    pLocal8 = &tLocal7;
                }
                else
                {
                    Object_1404D1950_7 tLocal9;
                    pLocal8 = sub_0000000140A6A010((Object_140A6A010*)(&tLocal9));
                }
                void* pLocal10 = pLocal8;
                Object_1404D1950_3 tLocal11;
                tLocal11 = *(Object_1404D1950_3*)pLocal10;
                if (((Class_140A6A550*)(&((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n0C))->operator!=(&tLocal11))
                {
                    *(Object_1404D1950_3*)(&((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n0C) = tLocal11;
                }
            }
            ((D2FoundPlaceStrc*)(&tLocal6))->D2FoundPlaceStrc::~D2FoundPlaceStrc();
        }
    }
}
