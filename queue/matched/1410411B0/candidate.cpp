// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141041420;
struct Object_1410411B0;
struct Object_1410411B0_1;
struct Object_1410411B0_2;
struct Object_1410411B0_3;
struct Object_1410411B0
{
    void* _unk0x00[61];
};
struct Object_1410411B0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1D3];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_1410411B0_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1410411B0_3
{
    void* p00;                          // 0x00
};

extern Object_141041420 g_000000014AA402C8[];   // 0x000000014AA402C8
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_000000014106FA00(int);   // 0x000000014106FA00
void sub_000000014106FB20(void*, int, unsigned char);   // 0x000000014106FB20
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001410411B0
void sub_00000001410411B0(int nArg1)
{
    if (sub_000000014106FA00(nArg1))
    {
        Object_1410411B0_1* pLocal1 = (Object_1410411B0_1*)((Object_1410411B0*)g_000000014AA402C8 + nArg1);
        if (!pLocal1->n1E4)
        {
            void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
            void* pLocal3 = sub_00000001406806C0(sub_000000014067B010(&pLocal1->n10));
            Object_1410411B0_2* pLocal4 = (Object_1410411B0_2*)sub_0000000140689B60(pLocal3);
            void* pLocal5 = sub_000000014068AEE0(pLocal3);
            for (; pLocal4 != pLocal5; pLocal4 = (Object_1410411B0_2*)(&pLocal4->n04))
            {
                int nLocal6 = pLocal4->n00;
                Object_1410411B0_3* pLocal7 = (Object_1410411B0_3*)sub_0000000140672C60(pLocal2, nLocal6);
                if (pLocal7)
                {
                    void* pLocal8 = pLocal7->p00;
                    sub_000000014106FB20(pLocal8, (int)0x80000000, 0);
                    void* pLocal9 = pLocal7->p00;
                    sub_000000014106FB20(pLocal9, 512, 1);
                }
            }
        }
    }
}
