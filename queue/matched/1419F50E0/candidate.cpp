// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct LootFilterString;
struct Object_1419F6920;
struct Object_1419F7A20;
struct Object_1437AE2F0_1;
struct Object_1419F50E0;
struct Object_1419F50E0_1;
struct Object_1419F50E0_2;
struct Object_1419F50E0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x5F];
    int n80;                            // 0x80
    char _unk0x84[0x4];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                  // 0x90
};
struct Object_1419F50E0_1
{
    long long _unk0x00[5];
};
struct Object_1419F50E0_2
{
    void* _unk0x00[4];
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
struct Object_1419F7760
{
    Object_1419F7760();   // 0x00000001419F7760
    void* _unk0x00[1];
};
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_00000001419F5A30();   // 0x00000001419F5A30
void* sub_00000001419F6810(void*);   // 0x00000001419F6810
void* sub_00000001419F6820(void*);   // 0x00000001419F6820
void* sub_00000001419F6840(void*);   // 0x00000001419F6840
void* sub_00000001419F6920(Object_1419F6920*, void*, void*, void*);   // 0x00000001419F6920
void sub_00000001419F7A20(Object_1419F7A20*);   // 0x00000001419F7A20
void sub_00000001419F7AB0(void*, void*);   // 0x00000001419F7AB0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
void* Second_1419F7760(void*);   // 0x00000001437AE100
void sub_00000001437AE160(void*);   // 0x00000001437AE160
void sub_00000001437AE180(void*, void*);   // 0x00000001437AE180
bool sub_00000001437AE2F0(Object_1437AE2F0_1**, void*, void*, unsigned char);   // 0x00000001437AE2F0

// 0x00000001419F50E0
int sub_00000001419F50E0(void* pArg1, void* pArg2)
{
    Object_1419F50E0* pLocal1 = (Object_1419F50E0*)sub_00000001419F5A30();
    if (pLocal1->n90)
    {
        void* pLocal2;
        sub_0000000140A26B90(&pLocal2, &pLocal1->n88);
        void* pLocal3;
        Second_1419F7760(&pLocal3);
        if (!sub_00000001437AE2F0((Object_1437AE2F0_1**)(&pLocal3), bc::AllocatorInstance(), pArg1, 0))
        {
            int nLocal4 = 0;
            sub_00000001437AE160(&pLocal3);
            ((sub_00000001433997B0_Guard*)(&pLocal2))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            return nLocal4;
        }
        Object_1419F50E0_1 tLocal5;
        ((Object_1419F7760*)(&tLocal5))->Object_1419F7760::Object_1419F7760();
        sub_0000000140387B90((LootFilterString*)(&tLocal5), pArg1);
        char aLocal6[48];
        sub_00000001419F7AB0(aLocal6, sub_00000001419F6840(pArg2));
        char aLocal7[8];
        sub_00000001437AE180(aLocal7, sub_00000001419F6820(&pLocal3));
        void* pLocal8 = &pLocal1->n20;
        Object_1419F50E0_2 tLocal9;
        sub_00000001419F6920((Object_1419F6920*)pLocal8, &tLocal9, &pLocal1->n80, sub_00000001419F6810(&tLocal5));
        int nLocal10 = pLocal1->n80;
        ++pLocal1->n80;
        int nLocal11 = nLocal10;
        sub_00000001419F7A20((Object_1419F7A20*)(&tLocal5));
        sub_00000001437AE160(&pLocal3);
        ((sub_00000001433997B0_Guard*)(&pLocal2))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        return nLocal11;
    }
    return 0;
}
