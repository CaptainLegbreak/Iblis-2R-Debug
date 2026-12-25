// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141041420;
struct Object_141041530;
struct Object_141041530_1;
struct Object_141041530_2;
struct Object_141041530_3;
struct Object_141041530
{
    void* _unk0x00[61];
};
struct Object_141041530_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141041530_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141041530_3
{
    int n00;                            // 0x00
};

extern Object_141041420 g_000000014AA402C8[];   // 0x000000014AA402C8
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void* sub_000000014105AAB0(void*, int);   // 0x000000014105AAB0
void sub_000000014105D620(void*, int);   // 0x000000014105D620
void* sub_000000014105E650(void*, int);   // 0x000000014105E650
bool sub_000000014106FA00(int);   // 0x000000014106FA00
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141041530
void sub_0000000141041530(int nArg1, int nArg2)
{
    if (sub_000000014106FA00(nArg1))
    {
        Object_141041530_1* pLocal1 = (Object_141041530_1*)((Object_141041530*)g_000000014AA402C8 + nArg1);
        if (nArg1 >= 0 && nArg1 < 65 && sub_00000001410495A0(&pLocal1->n10, 0))
        {
            void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
            void* pLocal3 = sub_00000001406806C0(sub_000000014067B010(&pLocal1->n10));
            Object_141041530_2* pLocal4 = (Object_141041530_2*)sub_0000000140689B60(pLocal3);
            void* pLocal5 = sub_000000014068AEE0(pLocal3);
            for (; pLocal4 != pLocal5; pLocal4 = (Object_141041530_2*)(&pLocal4->n04))
            {
                int nLocal6 = pLocal4->n00;
                if (nArg2 >= 0)
                {
                    Object_141041530_3* pLocal7 = (Object_141041530_3*)sub_000000014105AAB0(pLocal2, nLocal6);
                    pLocal7->n00 = nArg2;
                }
                else
                {
                    if (sub_000000014105E650(pLocal2, nLocal6))
                    {
                        sub_000000014105D620(pLocal2, nLocal6);
                    }
                }
            }
        }
    }
}
