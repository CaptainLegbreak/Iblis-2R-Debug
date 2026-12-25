// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141041420;
struct Object_142FD9D60;
struct Object_141041670;
struct Object_141041670_1;
struct Object_141041670_2;
struct Object_141041670_3;
struct Object_141041670_4;
struct Object_141041670_5;
struct Object_141041670
{
    long long _unk0x00[61];
};
struct Object_141041670_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1D3];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_141041670_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141041670_3
{
    void* p00;                          // 0x00
};
struct Object_141041670_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
};
struct Object_141041670_5
{
    void* _unk0x00[2];
};

struct Class_1410686D0
{
    void* operator=(void*);   // 0x00000001410686D0
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
extern Object_141041420 g_000000014AA402C8[];   // 0x000000014AA402C8
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void* sub_000000014105E880(void*, int);   // 0x000000014105E880
void* sub_00000001410630C0(void*, void*);   // 0x00000001410630C0
bool sub_000000014106FA00(int);   // 0x000000014106FA00
void sub_000000014106FB20(int*, int, unsigned char);   // 0x000000014106FB20
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142FD9D60(Object_142FD9D60*, unsigned char);   // 0x0000000142FD9D60

// 0x0000000141041670
void sub_0000000141041670(int nArg1)
{
    if (sub_000000014106FA00(nArg1))
    {
        Object_141041670_1* pLocal1 = (Object_141041670_1*)((Object_141041670*)g_000000014AA402C8 + nArg1);
        if (sub_00000001410495A0(&pLocal1->n10, 0))
        {
            void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
            void* pLocal3 = sub_00000001406806C0(sub_000000014067B010(&pLocal1->n10));
            Object_141041670_2* pLocal4 = (Object_141041670_2*)sub_0000000140689B60(pLocal3);
            void* pLocal5 = sub_000000014068AEE0(pLocal3);
            for (; pLocal4 != pLocal5; pLocal4 = (Object_141041670_2*)(&pLocal4->n04))
            {
                int nLocal6 = pLocal4->n00;
                Object_141041670_3* pLocal7 = (Object_141041670_3*)sub_0000000140672C60(pLocal2, nLocal6);
                if (pLocal7)
                {
                    void* pLocal8 = pLocal7->p00;
                    sub_000000014106FB20((int*)pLocal8, (int)0x80000000, 1);
                    Object_141041670_4* pLocal9 = (Object_141041670_4*)sub_000000014105E880(pLocal2, nLocal6);
                    if (pLocal9 && pLocal9->n28)
                    {
                        void* pLocal10 = pLocal9->p00;
                        sub_0000000142FD9D60((Object_142FD9D60*)pLocal10, 0);
                    }
                }
            }
            Object_141041670_5 tLocal11;
            sub_00000001410630C0(&tLocal11, 0);
            ((Class_1410686D0*)(&pLocal1->n10))->operator=(&tLocal11);
            ((SharedRef_140679190*)(&tLocal11))->SharedRef_140679190::~SharedRef_140679190();
            pLocal1->n1E4 = 0;
        }
    }
}
