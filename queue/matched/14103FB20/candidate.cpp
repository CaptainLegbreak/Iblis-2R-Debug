// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140680A10;
struct Object_141041420;
struct Object_141064CA0;
struct Object_14106FA90;
struct Object_14106FBA0;
struct Object_14106FBA0_1;
struct Object_14103FB20;
struct Object_14103FB20_1;
struct Object_14103FB20_2;
struct Object_14103FB20_3;
struct Object_14103FB20_4;
struct Object_14103FB20_4;
struct Object_14103FB20
{
    long long _unk0x00[61];
};
struct Object_14103FB20_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1CF];
    int n1E0;                           // 0x1E0
};
struct Object_14103FB20_2
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_14103FB20_3
{
};
struct Object_14103FB20_4
{
    void* _unk0x00[2];
};

extern Object_141041420 g_000000014AA402C8[];   // 0x000000014AA402C8
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140549820(void*, void*);   // 0x0000000140549820
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void* sub_000000014105EA50(void*, int);   // 0x000000014105EA50
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
void* sub_0000000141064CA0(Object_141064CA0*);   // 0x0000000141064CA0
bool sub_000000014106FA00(int);   // 0x000000014106FA00
void sub_000000014106FA90(Object_14106FA90*, int);   // 0x000000014106FA90
void sub_000000014106FBA0(Object_14106FBA0*, Object_14106FBA0_1*);   // 0x000000014106FBA0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_0000000142FC4AC0(void*, int, void*, void*, float, float, unsigned char);   // 0x0000000142FC4AC0

// 0x000000014103FB20
void sub_000000014103FB20(int nArg1, void* pArg2, float fArg3, int nArg4)
{
    if (sub_000000014106FA00(nArg1))
    {
        Object_14103FB20_1* pLocal1 = (Object_14103FB20_1*)((Object_14103FB20*)g_000000014AA402C8 + nArg1);
        if (sub_00000001410495A0(&pLocal1->n10, 0))
        {
            int nLocal2 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&pLocal1->n10));
            void* pLocal3 = sub_00000001416F7360(EntitySystem::GetInstance());
            void* pLocal4 = sub_000000014105EC30(pLocal3, nLocal2);
            if (pLocal4)
            {
                Object_14103FB20_2 tLocal5;
                sub_0000000141064CA0((Object_141064CA0*)(&tLocal5));
                tLocal5.n00 = 3;
                tLocal5.n04 = pLocal1->n1E0;
                Object_14103FB20_3 tLocal6 = {};
                tLocal5.p08 = (void*)(unsigned long long)(unsigned int)sub_0000000140549820(&tLocal6, sub_000000014033DC20(pArg2));
                sub_0000000142FC4AC0(pLocal4, nLocal2, &pLocal1->n10, &tLocal5, fArg3, 0.0f, 0);
                void* pLocal7 = sub_000000014105EA50(pLocal3, nLocal2);
                if (pLocal7)
                {
                    int nLocal8 = 0;
                    if (nArg4 == 1)
                    {
                        nLocal8 = 3;
                    }
                    else
                    {
                        if (nArg4 == 2)
                        {
                            nLocal8 = 4;
                        }
                    }
                    sub_000000014106FA90((Object_14106FA90*)pLocal7, nLocal8);
                    Object_14103FB20_4 tLocal9;
                    tLocal9 = *(Object_14103FB20_4*)(&tLocal5);
                    sub_000000014106FBA0((Object_14106FBA0*)pLocal7, (Object_14106FBA0_1*)(&tLocal9));
                }
            }
        }
    }
}
