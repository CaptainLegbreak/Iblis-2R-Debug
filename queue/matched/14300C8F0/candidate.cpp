// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_1408A75A0_1;
struct Object_14300C8F0;
struct Object_14300C8F0_1;
struct Object_14300C8F0_2;
struct Object_14300C8F0_3;
struct Object_14300C8F0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14300C8F0_2
{
    char _unk0x00[0x40];
};
struct Object_14300C8F0_1
{
    char _unk0x00[0x10];
};
struct Object_14300C8F0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
struct Object_1408A75A0_1
{
    void* _unk0x00[8];
};

extern Object_14300C8F0_1 g_0000000147C22388;   // 0x0000000147C22388
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_00000001408A75A0(Object_1408A75A0_1*, void*, void*);   // 0x00000001408A75A0
void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50
void* sub_000000014105E810(void*, int);   // 0x000000014105E810
void sub_000000014106FAB0(void*, void*);   // 0x000000014106FAB0
void* sub_0000000141235490(void*, int);   // 0x0000000141235490
int sub_00000001413DF4F0(void*);   // 0x00000001413DF4F0
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_00000001417BFF30(void*, void*, int, int);   // 0x00000001417BFF30
void* sub_0000000142C2EB90(void*, int);   // 0x0000000142C2EB90

// 0x000000014300C8F0
int sub_000000014300C8F0(int nArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_14300C8F0 tLocal2;
    tLocal2.f00 = 0.0f;
    tLocal2.f04 = 0.0f;
    tLocal2.f08 = 0.0f;
    Object_14300C8F0_1 tLocal3;
    tLocal3 = g_0000000147C22388;
    int nLocal4 = sub_00000001413DF4F0(pLocal1);
    void* pLocal5 = sub_0000000141235490(pLocal1, nLocal4);
    Object_14300C8F0_2 tLocal6;
    Object_1408A75A0_1 tLocal7;
    tLocal6 = *(Object_14300C8F0_2*)sub_00000001408A75A0(&tLocal7, &tLocal2, &tLocal3);
    sub_000000014106FAB0(pLocal5, &tLocal6);
    if (nArg2)
    {
        sub_00000001417BFF30(pLocal5, pLocal1, nLocal4, nArg1);
        if (!bcIsStrNullOrEmpty((char*)pArg3))
        {
            Object_14300C8F0_3* pLocal8 = (Object_14300C8F0_3*)sub_0000000142C2EB90(pLocal1, nLocal4);
            sub_0000000140BC8B50(&pLocal8->n00, pArg3);
        }
    }
    else
    {
        D2Record141374A40Strc* pLocal9 = (D2Record141374A40Strc*)sub_000000014105E810(pLocal1, nArg1);
        if (pLocal9)
            sub_000000014106FAB0(pLocal5, sub_00000001406E8540(pLocal9));
    }
    return nLocal4;
}
