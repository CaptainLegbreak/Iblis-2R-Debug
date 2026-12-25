// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_141116270;
struct Object_141116270_1;
struct Object_141116270
{
    void* p00;                          // 0x00
};
struct Object_141116270_1
{
    void* _unk0x00[3];
};

struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
extern char g_00000001499FA7C0[];   // 0x00000001499FA7C0
bool sub_0000000140A287E0(D2AssertSite*, char const*, void*const&);   // 0x0000000140A287E0
void* sub_000000014106B400(void*);   // 0x000000014106B400
void* sub_000000014106B420(void*);   // 0x000000014106B420
void* sub_000000014106F540(void*);   // 0x000000014106F540
namespace D2UnkOwner14078EEA0 { 
void* sub_0000000141119AF0(void*, void*);   // 0x0000000141119AF0
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x0000000141116270
unsigned char sub_0000000141116270(Object_141116270* pArg1, ...)
{
    void* pLocal1 = sub_000000014106B420(pArg1->p00);
    Object_141116270_1 tLocal3;
    void* pLocal2 = sub_000000014106F540(sub_000000014106B400(D2UnkOwner14078EEA0::sub_0000000141119AF0(pLocal1, &tLocal3)));
    unsigned char nLocal4 = (unsigned char)sub_0000000140A287E0((D2AssertSite*)g_00000001499FA7C0, "Scene definition had an empty biome filename!", *(void*const*)(&pLocal2));
    ((Shared_1405830D0*)(&tLocal3))->Shared_1405830D0::~Shared_1405830D0();
    return (unsigned char)nLocal4;
}
