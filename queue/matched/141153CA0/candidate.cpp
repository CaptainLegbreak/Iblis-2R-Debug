// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_142FD90F0;
struct Object_142FD91F0;
struct Object_142FD93F0;
struct Object_142FD93F0_1;
struct Object_142FD9690;
struct Object_142FD9690_1;
struct Object_142FD98B0;
struct sub_000000014033A950_Object;
struct Object_141153CA0;
struct Object_141153CA0_1;
struct Object_141153CA0_2;
struct Object_141153CA0_3;
struct Object_141153CA0_4;
struct Object_141153CA0_5;
struct Object_141153CA0_6;
struct Object_141153CA0
{
    void* _unk0x00[3];
};
struct Object_141153CA0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_141153CA0_2
{
    void* _unk0x00[2];
};
struct Object_141153CA0_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141153CA0_4
{
    void* p00;                          // 0x00
};
struct Object_141153CA0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141153CA0_6
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
    char _unk0x0C[0xC];
    int n18;                            // 0x18
};

extern char g_0000000145E6AE38[];   // 0x0000000145E6AE38
extern char g_000000014AA568C8[];   // 0x000000014AA568C8
extern char g_000000014AA569F0[];   // 0x000000014AA569F0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_000000014119CEA0(void*, void*);   // 0x000000014119CEA0
void* sub_000000014128E2C0(void*, int);   // 0x000000014128E2C0
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
void* sub_00000001413844C0(void*);   // 0x00000001413844C0
void* sub_00000001413D70A0(void*);   // 0x00000001413D70A0
void sub_00000001413DBDB0(void*);   // 0x00000001413DBDB0
void* sub_00000001413E3F60(void*);   // 0x00000001413E3F60
void* sub_00000001413ED3E0(void*, void*);   // 0x00000001413ED3E0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7410(void*);   // 0x00000001416F7410
unsigned char sub_0000000142FD90F0(Object_142FD90F0*, void*, unsigned char);   // 0x0000000142FD90F0
bool sub_0000000142FD91F0(Object_142FD91F0*, void*, float);   // 0x0000000142FD91F0
unsigned char sub_0000000142FD93F0(Object_142FD93F0*, void*, Object_142FD93F0_1*);   // 0x0000000142FD93F0
unsigned char sub_0000000142FD9690(Object_142FD9690*, void*, Object_142FD9690_1*);   // 0x0000000142FD9690
unsigned char sub_0000000142FD98B0(Object_142FD98B0*, void*, int);   // 0x0000000142FD98B0

// 0x0000000141153CA0
void sProcessPendingUnitVfxOperations()
{
    Object_141153CA0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E6AE38, 1);
    void* pLocal2;
    Lock_143E5C680(&pLocal2, g_000000014AA568C8);
    void* pLocal3 = sub_00000001416F7410(EntitySystem::GetInstance());
    void* pLocal4 = g_000000014AA569F0;
    Object_141153CA0_1* pLocal5 = (Object_141153CA0_1*)sub_00000001413D70A0(pLocal4);
    void* pLocal6 = sub_00000001413E3F60(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_141153CA0_1*)(&pLocal5->n30))
    {
        Object_141153CA0_5* pLocal7 = (Object_141153CA0_5*)pLocal5;
        void* pLocal8 = pLocal7;
        Object_141153CA0_2 tLocal9;
        sub_00000001413ED3E0(pLocal8, &tLocal9);
        if (sub_000000014119CEA0(&tLocal9, 0))
        {
            sub_00000001412C7B50(&tLocal9);
            continue;
        }
        void* pLocal10 = sub_00000001406806C0(sub_00000001413844C0(&tLocal9));
        Object_141153CA0_3* pLocal11 = (Object_141153CA0_3*)sub_0000000140689B60(pLocal10);
        void* pLocal12 = sub_000000014068AEE0(pLocal10);
        for (; pLocal11 != pLocal12; pLocal11 = (Object_141153CA0_3*)(&pLocal11->n04))
        {
            int nLocal13 = pLocal11->n00;
            Object_141153CA0_4* pLocal14 = (Object_141153CA0_4*)sub_000000014128E2C0(pLocal3, nLocal13);
            if (pLocal14 && pLocal14->p00)
            {
                Object_141153CA0_6* pLocal15 = (Object_141153CA0_6*)(&pLocal7->n10);
                switch (pLocal15->n18)
                {
                case 0:
                {
                    void* pLocal16 = pLocal14->p00;
                    sub_0000000142FD90F0((Object_142FD90F0*)pLocal16, pLocal15->p00, *(unsigned char*)((char*)pLocal15 + 8));
                    break;
                }
                case 1:
                {
                    void* pLocal17 = pLocal14->p00;
                    sub_0000000142FD98B0((Object_142FD98B0*)pLocal17, pLocal15->p00, *(int*)&pLocal15->f08);
                    break;
                }
                case 2:
                {
                    void* pLocal18 = pLocal14->p00;
                    sub_0000000142FD91F0((Object_142FD91F0*)pLocal18, pLocal15->p00, pLocal15->f08);
                    break;
                }
                case 3:
                {
                    void* pLocal19 = pLocal14->p00;
                    sub_0000000142FD93F0((Object_142FD93F0*)pLocal19, pLocal15->p00, (Object_142FD93F0_1*)(&pLocal15->f08));
                    break;
                }
                case 4:
                {
                    void* pLocal20 = pLocal14->p00;
                    sub_0000000142FD9690((Object_142FD9690*)pLocal20, pLocal15->p00, (Object_142FD9690_1*)(&pLocal15->f08));
                }
                }
            }
        }
        sub_00000001412C7B50(&tLocal9);
    }
    sub_00000001413DBDB0(g_000000014AA569F0);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    sub_000000014033AAB0(&tLocal1);
}
