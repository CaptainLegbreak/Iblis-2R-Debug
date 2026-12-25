// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417ABA60;
struct Object_1417ABA60_1;
struct Object_1417ABA60_2;
struct Object_1417ABA60_3;
struct Object_1417ABA60_4;
struct Object_1417ABA60_5;
struct Object_1417ABA60_6;
struct Object_1417ABA60
{
    void* _unk0x00[2];
};
struct Object_1417ABA60_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1417ABA60_2
{
    void* _unk0x00[3];
};
struct Object_1417ABA60_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1417ABA60_4
{
    void* _unk0x00[2];
};
struct Object_1417ABA60_5
{
    void* _unk0x00[2];
};
struct Object_1417ABA60_6
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Interface_1417ABA60
{
    virtual void vf0();
    virtual void vf1();
};

struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
extern unsigned char g_000000014ADD2878;   // 0x000000014ADD2878
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_00000001406E85E0(void*);   // 0x00000001406E85E0
bool sub_00000001410494B0(void*, void*);   // 0x00000001410494B0
void* sub_000000014104CFA0(void*, void*);   // 0x000000014104CFA0
void* D2UnkSharedPtr14078EEA0(void*, void*);   // 0x0000000141062B90
void sub_0000000141066BA0(void*);   // 0x0000000141066BA0
bool sub_000000014106B300(void*);   // 0x000000014106B300
void* sub_000000014106B400(void*);   // 0x000000014106B400
void* sub_000000014106B420(void*);   // 0x000000014106B420
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
void* sub_00000001413ED3E0(void*, void*);   // 0x00000001413ED3E0
void sub_000000014179F910(void*, int);   // 0x000000014179F910
void sub_00000001417A4430(void*);   // 0x00000001417A4430
bool sub_00000001417A7D70(void*, int);   // 0x00000001417A7D70
void* sub_00000001417A8950(void*, void*);   // 0x00000001417A8950
void* sub_00000001417AC2B0(void*);   // 0x00000001417AC2B0
void* sub_00000001417AE0C0(void*);   // 0x00000001417AE0C0
void* sub_00000001417AE780(void*);   // 0x00000001417AE780

// 0x00000001417ABA60
void sub_00000001417ABA60(Object_1417ABA60_1* pArg1, void* pArg2)
{
    Object_1417ABA60 tLocal1;
    sub_000000014104CFA0(&tLocal1, sub_000000014033DC20(&pArg1->n00));
    if (sub_00000001410494B0(&tLocal1, 0))
    {
        Object_1417ABA60_2 tLocal3;
        void* pLocal2 = &tLocal3;
        sub_00000001417A4430(D2UnkSharedPtr14078EEA0(pLocal2, &tLocal1));
        void* pLocal4 = sub_000000014106B400(&tLocal1);
        ((Interface_1417ABA60*)pLocal4)->vf1();
        void* pLocal5 = sub_00000001417AC2B0(sub_000000014106B400(&tLocal1));
        Object_1417ABA60_3* pLocal6 = (Object_1417ABA60_3*)sub_00000001417AE0C0(pLocal5);
        void* pLocal7 = sub_00000001417AE780(pLocal5);
        for (; pLocal6 != pLocal7; pLocal6 = (Object_1417ABA60_3*)(&pLocal6->n10))
        {
            void* pLocal8 = pLocal6;
            Object_1417ABA60_5 tLocal11;
            Object_1417ABA60_4 tLocal10;
            void* pLocal9 = sub_00000001417A8950(&tLocal10, sub_00000001413ED3E0(pLocal8, &tLocal11));
            sub_00000001412C7B50(&tLocal11);
            if (sub_000000014106B300(&tLocal10))
            {
                void* pLocal12 = sub_00000001406806C0(sub_000000014106B420(&tLocal10));
                Object_1417ABA60_6* pLocal13 = (Object_1417ABA60_6*)sub_0000000140689B60(pLocal12);
                void* pLocal14 = sub_000000014068AEE0(pLocal12);
                for (; pLocal13 != pLocal14; pLocal13 = (Object_1417ABA60_6*)(&pLocal13->n04))
                {
                    int nLocal15 = pLocal13->n00;
                    void* pLocal16 = sub_00000001406E85E0(sub_000000014106B420(&tLocal10));
                    if (sub_00000001417A7D70(pLocal16, nLocal15))
                    {
                        void* pLocal17 = sub_000000014106B420(&tLocal10);
                        sub_000000014179F910(pLocal17, nLocal15);
                        break;
                    }
                }
            }
            sub_0000000141066BA0(&tLocal10);
        }
        g_000000014ADD2878 = 1;
    }
    ((Shared_1405830D0*)(&tLocal1))->Shared_1405830D0::~Shared_1405830D0();
}
