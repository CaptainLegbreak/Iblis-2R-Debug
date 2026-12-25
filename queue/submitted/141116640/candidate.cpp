// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416F78C0_1;
struct Object_142E8B5D0;
struct Object_141116640;
struct Object_141116640_1;
struct Object_141116640_2;
struct Object_141116640_3;
struct Object_141116640
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141116640_1
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
};
struct Object_141116640_2
{
    long long _unk0x00[10];
};
struct Object_141116640_3
{
};

void* sub_00000001410C3C10(void*, void*);   // 0x00000001410C3C10
void* sub_00000001410FC770(void*, int);   // 0x00000001410FC770
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014110A4F0(void*);   // 0x000000014110A4F0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void sub_00000001416F78C0(Object_1416F78C0_1*, int, void*, int);   // 0x00000001416F78C0
void sub_0000000142E8B5D0(Object_142E8B5D0*, float);   // 0x0000000142E8B5D0

// 0x0000000141116640
void sub_0000000141116640(Object_141116640_1* pArg1, int nArg2, Object_141116640* pArg3)
{
    pArg3->f00 -= pArg1->f08;
    float fLocal1 = 2.0f;
    if (0.0f > pArg3->f00)
    {
        if (!pArg3->n04)
        {
            Object_141116640_3 tLocal3 = {};
            Object_141116640_2 tLocal2;
            sub_00000001410C3C10(&tLocal2, &tLocal3);
            void* pLocal4 = EntitySystem::GetInstance();
            sub_00000001416F78C0((Object_1416F78C0_1*)pLocal4, nArg2, &tLocal2, 0);
            sub_000000014110A4F0(&tLocal2);
            pArg3->n04 = 1;
        }
        return;
    }
    if (2.0f > pArg3->f00)
    {
        void* pLocal5 = pArg1->p00;
        void* pLocal6 = sub_00000001410FC770(pLocal5, nArg2);
        if (pLocal6)
        {
            sub_0000000142E8B5D0((Object_142E8B5D0*)pLocal6, pArg3->f00 / 2.0f);
        }
    }
}
