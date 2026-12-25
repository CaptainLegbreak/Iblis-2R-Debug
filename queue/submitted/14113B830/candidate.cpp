// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14113B830;
struct Object_14113B830_1;
struct Object_14113B830_2;
struct Object_14113B830
{
    unsigned char n00;                  // 0x00
};
struct Object_14113B830_1
{
    void* p00;                          // 0x00
};
struct Object_14113B830_2
{
    char _unk0x00[0x2D70];
    unsigned char n2D70;                // 0x2D70
};

void sub_000000014122E650(void*, void*);   // 0x000000014122E650
void* sub_000000014129CEC0(void*, void*, unsigned char);   // 0x000000014129CEC0
void* sub_00000001412A1940(void*, void*);   // 0x00000001412A1940
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014113B830
void sub_000000014113B830(Object_14113B830_2* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_14113B830 tLocal4 = {};
    void* pLocal3;
    void* pLocal2 = sub_000000014129CEC0(pLocal1, &pLocal3, tLocal4.n00);
    void* pLocal6;
    void* pLocal5 = ((Object_14113B830_1*)sub_00000001412A1940(&pLocal6, &pLocal1))->p00;
    sub_000000014122E650(pLocal2, pLocal5);
    pArg1->n2D70 = 1;
}
