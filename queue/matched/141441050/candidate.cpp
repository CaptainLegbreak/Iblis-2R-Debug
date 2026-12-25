// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_141441050;
struct Object_141441050_1;
struct Object_141441050_2;
struct Object_142FC49E0;
struct Object_141441050_2
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};
struct Object_141441050_1
{
    unsigned char n00;                      // 0x00
};
#pragma pack(push, 1)
struct Object_141441050
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)

void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
bool sub_000000014106B280(void*);   // 0x000000014106B280
void sub_00000001412387A0(void*, int);   // 0x00000001412387A0
void* sub_00000001412503B0(void*, int);   // 0x00000001412503B0
void* sub_000000014144D6D0(void*, void*, void*);   // 0x000000014144D6D0
void* sub_000000014144DA00(void*, void*, void*, void*);   // 0x000000014144DA00
void* sub_0000000141450960(void*);   // 0x0000000141450960
void* sub_0000000141450CC0(void*);   // 0x0000000141450CC0
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142FC49E0(Object_142FC49E0*, void*);   // 0x0000000142FC49E0

// 0x0000000141441050
bool sub_0000000141441050(Object_141441050_1* pArg1, void* pArg2, int nArg3, unsigned char nArg4, void* pArg5)
{
    bool bLocal1 = false;
    Object_141441050 tLocal2;
    sub_000000014144DA00(&tLocal2, &nArg3, &nArg4, &pArg5);
    Object_141441050 tLocal3;
    tLocal3 = tLocal2;
    Object_141441050 tLocal4;
    tLocal4 = tLocal3;
    void* pLocal5 = sub_0000000141450CC0(&pArg1->n00);
    void* pLocal6 = sub_0000000141450960(&pArg1->n00);
    Object_141441050 tLocal7;
    tLocal7 = tLocal4;
    Object_141441050_2* pLocal8 = (Object_141441050_2*)sub_000000014144D6D0(pLocal6, pLocal5, &tLocal7);
    if ((void*)pLocal8 != (void*)sub_0000000141450CC0(&pArg1->n00) && sub_000000014106B280(&pLocal8->nC8))
    {
        void* pLocal9 = sub_00000001416F7360(EntitySystem::GetInstance());
        Object_142FC49E0* pLocal10 = (Object_142FC49E0*)sub_00000001412503B0(pLocal9, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
        sub_0000000142FC49E0(pLocal10, &pLocal8->nC8);
        sub_00000001412387A0(pLocal9, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
        bLocal1 = true;
    }
    return bLocal1;
}
