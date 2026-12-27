// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_142F8CD50;
struct Object_1430AE100_2;
struct sub_0000000142E6F140_Object;
struct Object_142F765F0;
struct Object_142F765F0_1;
struct Object_142F765F0_2;
struct Object_142F765F0_3;
struct Object_142F765F0_4;
struct Object_142F765F0_5;
struct Object_142F765F0_6;
struct Object_142F765F0_7;
struct Object_142F765F0_8;
struct Object_142F765F0
{
    void* _unk0x00[2];
};
struct Object_142F765F0_1
{
    void* _unk0x00[2];
};
struct Object_142F765F0_2
{
    void* p00;                          // 0x00
};
struct Object_142F765F0_3
{
    void* _unk0x00[7];
};
struct Object_142F765F0_4
{
    char _unk0x00[0x650];
    unsigned char n650;                 // 0x650
    char _unk0x651[0x75F];
    unsigned char nDB0;                 // 0xDB0
};
struct Object_142F765F0_5
{
    void* _unk0x00[6];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[9];
};
struct Object_142F765F0_6
{
    void* p00;                          // 0x00
};
struct Object_142F765F0_7
{
    void* _unk0x00[2];
};
struct Object_142F765F0_8
{
    Object_142F765F0_8() = default;
    Object_142F765F0_8(int, int, int);
    void* _unk0x00[7];
};

struct D2Array_142F9EC80
{
    void*& operator[](unsigned long long);   // 0x0000000142F9EC80
    void* _unk0x00[1];
};
extern unsigned char g_0000000147B8B9EC;   // 0x0000000147B8B9EC
extern char g_0000000147B8BE48[];   // 0x0000000147B8BE48
extern char g_0000000147B8BE70[];   // 0x0000000147B8BE70
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void sub_0000000142CE8AF0(void*);   // 0x0000000142CE8AF0
void Reserve(void*, void*);   // 0x0000000142CF9700
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
void sub_0000000142F8C7E0(void*, void*);   // 0x0000000142F8C7E0
void sub_0000000142F8CD50(Object_142F8CD50*, Object_142F765F0_8);   // 0x0000000142F8CD50
// iblis: differs a struct is passed by value
void sub_0000000142F9BAF0(void*, void*, unsigned char);   // 0x0000000142F9BAF0
void* sub_0000000142F9C040(void*, void*);   // 0x0000000142F9C040
void* sub_0000000142F9C940(void*, void*);   // 0x0000000142F9C940
Object_142F765F0_8 sub_0000000142F9CBC0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142F9CBC0
// iblis: differs it hands back a struct
void* sub_00000001430AE100(Object_1430AE100_2*, void*);   // 0x00000001430AE100

namespace OmniShadows { void UpdateMatricesAndDrawLists(Object_142F765F0_4* pArg1, void* pArg2, void* pArg3, void* pArg4); }
extern Object_142F765F0_1 g_00000001479BD710[];   // 0x00000001479BD710
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142F765F0
void OmniShadows::UpdateMatricesAndDrawLists(Object_142F765F0_4* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142F765F0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147B8BE48, 1);
    unsigned long long nLocal2 = 0;
    Object_142F765F0_3 tLocal4;
    for (; nLocal2 < 6; ++nLocal2)
    {
        void* pLocal3 = sub_00000001430AE100((Object_1430AE100_2*)pArg3, g_00000001479BD710 + (nLocal2));
        ((Object_142F765F0_2*)&((D2Array_142F9EC80*)(&tLocal4))->operator[](nLocal2))->p00 = pLocal3;
        sub_0000000142CE8AF0(((Object_142F765F0_2*)&((D2Array_142F9EC80*)(&tLocal4))->operator[](nLocal2))->p00);
        void* pLocal5 = ((Object_142F765F0_2*)&((D2Array_142F9EC80*)(&tLocal4))->operator[](nLocal2))->p00;
        Reserve(pLocal5, (void*)1024);
    }
    pArg1->n650 = 0;
    if (pArg1->nDB0)
    {
        void* pLocal6 = sub_00000001416F73F0(EntitySystem::GetInstance());
        Object_142F765F0_5 tLocal8;
        void* pLocal7 = sub_0000000142F9C040(pLocal6, &tLocal8);
        void* pLocal10;
        void* pLocal9 = ((Object_142F765F0_6*)sub_0000000142F9C940(&pLocal10, pArg1))->p00;
        sub_0000000142F8C7E0(pLocal7, pLocal9);
        if (pArg1->n650)
        {
            Object_142F765F0_7 tLocal11;
            ZoneScoped((Object_14033A3B0*)(&tLocal11), g_0000000147B8BE70, 1);
            sub_0000000142F9BAF0(pLocal6, &tLocal8.n30, g_0000000147B8B9EC);
            void* pLocal12 = sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)sub_0000000142B837F0(sub_0000000142B78350()));
            int nLocal13 = 0;
            for (; nLocal13 < 6; ++nLocal13)
            {
                sub_0000000142F8CD50((Object_142F8CD50*)(&tLocal8.n30), sub_0000000142F9CBC0(pArg1, &nLocal13, &pArg2, pArg3, &pLocal6, pLocal12, &tLocal4));
            }
            sub_000000014033AAB0(&tLocal11);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
