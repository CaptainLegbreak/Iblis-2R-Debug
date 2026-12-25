// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417AB450;
struct Object_1417AB450_1;
struct Object_1417AB450
{
    void* p00;                          // 0x00
};
struct Object_1417AB450_1
{
    void* _unk0x00[3];
};

struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
extern char g_0000000149A23BC0[];   // 0x0000000149A23BC0
void* sub_000000014106B400(void*);   // 0x000000014106B400
void* sub_000000014106F540(void*);   // 0x000000014106F540
namespace D2UnkOwner14078EEA0 { 
void* sub_0000000141119AF0(void*, void*);   // 0x0000000141119AF0
// iblis: differs the object is seen here through a placeholder type of this unit
}
bool sub_0000000141547C80(void*, void*, void*);   // 0x0000000141547C80

// 0x00000001417AB450
unsigned char sub_00000001417AB450(Object_1417AB450* pArg1, ...)
{
    void* pLocal1 = pArg1->p00;
    Object_1417AB450_1 tLocal3;
    void* pLocal2 = sub_000000014106F540(sub_000000014106B400(D2UnkOwner14078EEA0::sub_0000000141119AF0(pLocal1, &tLocal3)));
    unsigned char nLocal4 = (unsigned char)sub_0000000141547C80(g_0000000149A23BC0, (void*)"Setting terrain entity to an entity that doesn't have a terrain tag!", &pLocal2);
    ((Shared_1405830D0*)(&tLocal3))->Shared_1405830D0::~Shared_1405830D0();
    return (unsigned char)nLocal4;
}
