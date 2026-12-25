// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403558F0;
struct Object_14103EBD0;
struct Object_14103EBD0_1;
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[39];
};
struct Object_14103EBD0
{
    void* _unk0x00[2];
};
struct Object_14103EBD0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
extern int g_000000014AA38400;   // 0x000000014AA38400
extern int g_000000014AA38404;   // 0x000000014AA38404
extern char g_000000014AA38408[];   // 0x000000014AA38408
extern char g_000000014AA38418[];   // 0x000000014AA38418
void* sub_000000014038F960();   // 0x000000014038F960
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000141041C40(int);   // 0x0000000141041C40
bool sub_00000001410494E0(void*, void*);   // 0x00000001410494E0
void sub_000000014104B380(void*, Object_1403558F0, int);   // 0x000000014104B380
// iblis: differs an object is passed by value
bool sub_000000014106B2C0(void*);   // 0x000000014106B2C0
bool sub_000000014106B300(void*);   // 0x000000014106B300
void* sub_000000014106B420(void*);   // 0x000000014106B420
void* sub_00000001410784E0(void*);   // 0x00000001410784E0
void* sub_000000014107A060(void*);   // 0x000000014107A060
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
int sub_0000000142A4D500(void*, int);   // 0x0000000142A4D500
bool sub_0000000142D77250(void*);   // 0x0000000142D77250

// 0x000000014103EBD0
unsigned char sub_000000014103EBD0()
{
    if (!g_000000014AA38400 || g_000000014AA38400 == 1)
    {
        return 0;
    }
    if (!sub_000000014106B300(g_000000014AA38408))
    {
        return 0;
    }
    void* pLocal1 = sub_0000000141041C40(g_000000014AA38404);
    if (!pLocal1)
    {
        return 0;
    }
    Object_14103EBD0 tLocal2;
    sub_000000014104B380(&tLocal2, Object_1403558F0(pLocal1), 1);
    if (!sub_000000014106B2C0(&tLocal2))
    {
        unsigned char nLocal3 = 0;
        ((Shared_1405830D0*)(&tLocal2))->Shared_1405830D0::~Shared_1405830D0();
        return (unsigned char)nLocal3;
    }
    if (sub_00000001410494E0(g_000000014AA38418, &tLocal2))
    {
        unsigned char nLocal4 = 0;
        ((Shared_1405830D0*)(&tLocal2))->Shared_1405830D0::~Shared_1405830D0();
        return (unsigned char)nLocal4;
    }
    if (sub_000000014106B300(g_000000014AA38408))
    {
        void* pLocal5 = sub_00000001416F7360(EntitySystem::GetInstance());
        void* pLocal6 = sub_00000001406806C0(sub_000000014106B420(g_000000014AA38408));
        void* pLocal7 = pLocal6;
        Object_14103EBD0_1* pLocal8 = (Object_14103EBD0_1*)sub_00000001410784E0(pLocal7);
        void* pLocal9 = sub_000000014107A060(pLocal7);
        for (; pLocal8 != pLocal9; pLocal8 = (Object_14103EBD0_1*)(&pLocal8->n04))
        {
            int nLocal10 = pLocal8->n00;
            int nLocal11 = sub_0000000142A4D500(pLocal5, nLocal10);
            if (nLocal11)
            {
                unsigned char nLocal12 = 0;
                ((Shared_1405830D0*)(&tLocal2))->Shared_1405830D0::~Shared_1405830D0();
                return (unsigned char)nLocal12;
            }
        }
    }
    if (sub_0000000142D77250(sub_000000014038F960()))
    {
        unsigned char nLocal13 = 0;
        ((Shared_1405830D0*)(&tLocal2))->Shared_1405830D0::~Shared_1405830D0();
        return (unsigned char)nLocal13;
    }
    unsigned char nLocal14 = 1;
    ((Shared_1405830D0*)(&tLocal2))->Shared_1405830D0::~Shared_1405830D0();
    return (unsigned char)nLocal14;
}
