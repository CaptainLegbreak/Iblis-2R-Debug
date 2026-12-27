// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411AD9E0;
struct Object_1411ADB00;
struct Object_14300BF80_2;
struct Object_14300C1B0;
struct Object_14300CA90;
struct Object_14300CA90_1;
struct Object_14300CA90_2;
struct Object_14300CA90_3;
struct Object_14300CA90_4;
struct Object_14300CA90_4;
struct Object_14300CA90_6;
struct Object_14300CA90
{
    char _unk0x00[0x23];
    unsigned char n23;                  // 0x23
};
struct Object_14300CA90_1
{
    long long _unk0x00[12];
};
struct Object_14300CA90_2
{
    long long _unk0x00[12];
};
struct Object_14300CA90_3
{
    long long _unk0x00[12];
};
struct Object_14300CA90_4
{
    long long _unk0x00[8];
};
struct Object_14300CA90_6
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x23];
};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* D2DebugString(void*);   // 0x00000001405715E0
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
// iblis: differs the object is seen here through a placeholder type of this unit
unsigned char sub_00000001411AD9E0(Object_1411AD9E0*, unsigned int, void*);   // 0x00000001411AD9E0
unsigned char sub_00000001411ADB00(Object_1411ADB00*, unsigned int, unsigned char*);   // 0x00000001411ADB00
void* sub_000000014128E060(void*, int);   // 0x000000014128E060
void* sub_000000014128E130(void*, int);   // 0x000000014128E130
void sub_000000014149A8B0(void*, int, void*);   // 0x000000014149A8B0
float sub_000000014149C0E0(void*);   // 0x000000014149C0E0
bool sub_000000014149C370(float);   // 0x000000014149C370
bool sub_000000014149C3B0(float);   // 0x000000014149C3B0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001417D0030(int);   // 0x00000001417D0030
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
int sub_0000000142B83540(void*, void*, void*, int, void*, void*, unsigned char);   // 0x0000000142B83540
bool sub_000000014300B9D0(int, void*);   // 0x000000014300B9D0
void sub_000000014300BF80(Object_14300C1B0*, int, void*, Object_14300BF80_2*, unsigned char, unsigned char, unsigned char);   // 0x000000014300BF80

extern Object_14300CA90_4 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014300CA90
void sub_000000014300CA90(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_14300CA90* pLocal2 = (Object_14300CA90*)sub_000000014128E060(pLocal1, nArg3);
    if (pLocal2 && pLocal2->n23)
    {
        sub_0000000141066AE0(pArg2);
        return;
    }
    float fLocal3 = sub_000000014149C0E0(sub_00000001406E6670(pArg2));
    if (sub_000000014149C370(fLocal3) && sub_000000014300B9D0(nArg3, pArg2))
    {
        sub_0000000141066AE0(pArg2);
        return;
    }
    Object_14300CA90_1 tLocal4;
    D2DebugString(&tLocal4);
    void* pLocal5 = sub_00000001406E6670(pArg2);
    if (sub_00000001411AD9E0((Object_1411AD9E0*)pLocal5, 0, &tLocal4))
    {
        unsigned char nLocal6 = 0;
        void* pLocal7 = sub_00000001406E6670(pArg2);
        sub_00000001411ADB00((Object_1411ADB00*)pLocal7, 1, &nLocal6);
        Object_14300CA90_2 tLocal8;
        D2DebugString(&tLocal8);
        Object_14300CA90_3 tLocal9;
        D2DebugString(&tLocal9);
        void* pLocal10 = sub_00000001406E6670(pArg2);
        sub_00000001411AD9E0((Object_1411AD9E0*)pLocal10, 2, &tLocal8);
        void* pLocal11 = sub_00000001406E6670(pArg2);
        sub_00000001411AD9E0((Object_1411AD9E0*)pLocal11, 3, &tLocal9);
        Object_14300CA90_4 tLocal12;
        int nLocal13;
        if (nLocal6)
        {
            tLocal12 = g_000000014826EF50;
            nLocal13 = nArg3;
        }
        else
        {
            tLocal12 = *(Object_14300CA90_4*)sub_00000001417D0030(nArg3);
            nLocal13 = sub_000000014066A710((void*)"");
        }
        unsigned char nLocal14 = 0;
        void* pLocal15 = sub_00000001406E6670(pArg2);
        sub_00000001411ADB00((Object_1411ADB00*)pLocal15, 4, &nLocal14);
        bool nLocal16 = !nLocal14;
        void* pLocal17 = Renderer::GetInstance();
        void* pLocal18 = c_str(&tLocal9);
        void* pLocal19 = c_str(&tLocal8);
        void* pLocal20 = c_str(&tLocal4);
        int nLocal21 = sub_0000000142B83540(pLocal17, pLocal20, &tLocal12, nLocal13, pLocal19, pLocal18, (unsigned char)nLocal16);
        if (sub_0000000141133560(pLocal1, nLocal21))
        {
            void* pLocal22 = sub_000000014128E130(pLocal1, nArg3);
            if (pLocal22)
            {
                sub_000000014149A8B0(pLocal1, nLocal21, pLocal22);
            }
            if (sub_000000014149C3B0(fLocal3))
            {
                Object_14300CA90_6 tLocal23;
                tLocal23.n00 = nLocal21;
                tLocal23.n04 = nLocal14;
                sub_000000014300BF80((Object_14300C1B0*)pArg1, nArg3, pArg2, (Object_14300BF80_2*)(&tLocal23), 1, 1, 1);
            }
        }
        ((Array_140572060*)(&tLocal9))->Array_140572060::~Array_140572060();
        ((Array_140572060*)(&tLocal8))->Array_140572060::~Array_140572060();
    }
    ((Array_140572060*)(&tLocal4))->Array_140572060::~Array_140572060();
    sub_0000000141066AE0(pArg2);
}
