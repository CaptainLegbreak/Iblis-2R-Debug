// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140680A10;
struct Object_14138BA70;
struct Object_14138BA70_2;
struct Object_1413A1900;
struct UNIT;
struct Object_141142700;
struct Object_141142700_1;
struct Object_141142700_2;
struct Object_141142700_3;
struct Object_141142700_4;
struct Object_141142700_5;
struct Object_141142700_6;
struct Object_141142700
{
    void* _unk0x00[3];
};
struct Object_141142700_1
{
    void* _unk0x00[5];
};
struct Object_141142700_2
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
};
struct Object_141142700_3
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
};
struct Object_141142700_4
{
    void* _unk0x00[3];
};
struct Object_141142700_5
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141142700_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x83];
    float f84;                          // 0x84
    unsigned char n88;                  // 0x88
    char _unk0x89[0x83];
    float f10C;                         // 0x10C
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
int sub_00000001409D3170(UNIT*, int);   // 0x00000001409D3170
bool sub_0000000141145A90(void*, void*, void*, void*);   // 0x0000000141145A90
bool sub_0000000141254DB0(void*, int);   // 0x0000000141254DB0
void* sub_000000014128CEC0(void*, int);   // 0x000000014128CEC0
void* sub_000000014128E540(void*, int);   // 0x000000014128E540
void sub_000000014129F260(void*, void*, void*, void*, void*, void*);   // 0x000000014129F260
void sub_00000001412A3330(void*, void*, void*, void*);   // 0x00000001412A3330
void sub_000000014138BA70(Object_14138BA70*, unsigned char, Object_14138BA70_2*);   // 0x000000014138BA70
void sub_00000001413A1900(Object_1413A1900*, void*, void**);   // 0x00000001413A1900
void sub_0000000141446B90(void*, void*, void*, float);   // 0x0000000141446B90
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141142700
void sub_0000000141142700(void* pArg1, Object_141142700_2* pArg2, Object_141142700_3* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    int nLocal2 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4));
    if (sub_0000000141254DB0(pLocal1, nLocal2))
    {
        unsigned char nLocal3 = sub_00000001409D3170((UNIT*)pArg5, 38) ? true : false;
        Object_141142700 tLocal4;
        sub_00000001412A3330(&tLocal4, &nLocal3, pArg1, pArg4);
        Object_141142700_1 tLocal5;
        sub_000000014129F260(&tLocal5, pArg1, &nLocal3, &pArg5, pArg4, &pArg6);
        sub_00000001413A1900((Object_1413A1900*)(&tLocal4), pArg2->p40, (void**)(&pArg3->n40));
        sub_00000001413A1900((Object_1413A1900*)(&tLocal4), pArg2->p48, (void**)(&pArg3->n48));
        sub_00000001413A1900((Object_1413A1900*)(&tLocal4), pArg2->p50, (void**)(&pArg3->n50));
        sub_00000001413A1900((Object_1413A1900*)(&tLocal4), pArg2->p58, (void**)(&pArg3->n58));
        sub_000000014138BA70((Object_14138BA70*)(&tLocal5), 6, (Object_14138BA70_2*)(&pArg3->n40));
        sub_000000014138BA70((Object_14138BA70*)(&tLocal5), 5, (Object_14138BA70_2*)(&pArg3->n48));
        sub_000000014138BA70((Object_14138BA70*)(&tLocal5), 7, (Object_14138BA70_2*)(&pArg3->n50));
        sub_000000014138BA70((Object_14138BA70*)(&tLocal5), 0, (Object_14138BA70_2*)(&pArg3->n58));
        Object_141142700_4 tLocal7;
        void* pLocal6 = &tLocal7;
        void* pLocal8 = sub_0000000140675AB0(pLocal6, pArg4);
        void* pLocal9 = pArg5;
        sub_0000000141145A90(pArg1, pLocal9, pLocal8, pArg3);
        void* pLocal10 = sub_000000014128E540(pLocal1, nLocal2);
        if (pLocal10)
        {
            void* pLocal11 = sub_00000001406806C0(sub_000000014067B010(pArg4));
            Object_141142700_5* pLocal12 = (Object_141142700_5*)sub_0000000140689B60(pLocal11);
            void* pLocal13 = sub_000000014068AEE0(pLocal11);
            for (; pLocal12 != pLocal13; pLocal12 = (Object_141142700_5*)(&pLocal12->n04))
            {
                int nLocal14 = pLocal12->n00;
                Object_141142700_6* pLocal15 = (Object_141142700_6*)sub_000000014128CEC0(pLocal1, nLocal14);
                if (pLocal15)
                {
                    sub_0000000141446B90(pLocal10, pArg4, &pLocal15->n00, pLocal15->f84);
                    sub_0000000141446B90(pLocal10, pArg4, &pLocal15->n88, pLocal15->f10C);
                }
            }
        }
    }
    ((SharedRef_140679190*)pArg4)->SharedRef_140679190::~SharedRef_140679190();
}
