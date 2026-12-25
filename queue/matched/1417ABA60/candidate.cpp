// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141062B90;
struct Object_14179F910;
struct Object_1417ABA60;
struct Object_1417ABA60_1;
struct Object_1417ABA60_2;
struct Object_1417ABA60_3;
struct Object_1417ABA60_4;
struct Object_1417ABA60_5;
struct Object_141062B90
{
    Object_141062B90(void*);   // 0x0000000141062B90
    Object_141062B90(const Object_141062B90&);
    void* _unk0x00[3];
};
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
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1417ABA60_3
{
    void* _unk0x00[2];
};
struct Object_1417ABA60_4
{
    void* _unk0x00[2];
};
struct Object_1417ABA60_5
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
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_00000001406E85E0(void*);   // 0x00000001406E85E0
bool sub_00000001410494B0(void*, void*);   // 0x00000001410494B0
void* sub_000000014104CFA0(void*, void*);   // 0x000000014104CFA0
void sub_0000000141066BA0(void*);   // 0x0000000141066BA0
bool sub_000000014106B300(void*);   // 0x000000014106B300
void* sub_000000014106B400(void*);   // 0x000000014106B400
void* sub_000000014106B420(void*);   // 0x000000014106B420
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
void* sub_00000001413ED3E0(void*, void*);   // 0x00000001413ED3E0
void sub_000000014179F910(Object_14179F910*, int);   // 0x000000014179F910
void sub_00000001417A4430(Object_141062B90);   // 0x00000001417A4430
// iblis: differs an object is passed by value
bool sub_00000001417A7D70(void*, int);   // 0x00000001417A7D70
void* sub_00000001417A8950(void*, void*);   // 0x00000001417A8950
void* sub_00000001417AC2B0(void*);   // 0x00000001417AC2B0
void* sub_00000001417AE0C0(void*);   // 0x00000001417AE0C0
void* sub_00000001417AE780(void*);   // 0x00000001417AE780

// 0x00000001417ABA60
void sub_00000001417ABA60(Object_1417ABA60_1* pArg1, void* pArg2)
{
    Object_1417ABA60 tLocal1;
    sub_000000014104CFA0(&tLocal1, c_str(&pArg1->n00));
    if (sub_00000001410494B0(&tLocal1, 0))
    {
        sub_00000001417A4430(Object_141062B90(&tLocal1));
        void* pLocal2 = sub_000000014106B400(&tLocal1);
        ((Interface_1417ABA60*)pLocal2)->vf1();
        void* pLocal3 = sub_00000001417AC2B0(sub_000000014106B400(&tLocal1));
        Object_1417ABA60_2* pLocal4 = (Object_1417ABA60_2*)sub_00000001417AE0C0(pLocal3);
        void* pLocal5 = sub_00000001417AE780(pLocal3);
        for (; pLocal4 != pLocal5; pLocal4 = (Object_1417ABA60_2*)(&pLocal4->n10))
        {
            void* pLocal6 = pLocal4;
            Object_1417ABA60_4 tLocal9;
            Object_1417ABA60_3 tLocal8;
            void* pLocal7 = sub_00000001417A8950(&tLocal8, sub_00000001413ED3E0(pLocal6, &tLocal9));
            sub_00000001412C7B50(&tLocal9);
            if (sub_000000014106B300(&tLocal8))
            {
                void* pLocal10 = sub_00000001406806C0(sub_000000014106B420(&tLocal8));
                Object_1417ABA60_5* pLocal11 = (Object_1417ABA60_5*)sub_0000000140689B60(pLocal10);
                void* pLocal12 = sub_000000014068AEE0(pLocal10);
                for (; pLocal11 != pLocal12; pLocal11 = (Object_1417ABA60_5*)(&pLocal11->n04))
                {
                    int nLocal13 = pLocal11->n00;
                    void* pLocal14 = sub_00000001406E85E0(sub_000000014106B420(&tLocal8));
                    if (sub_00000001417A7D70(pLocal14, nLocal13))
                    {
                        void* pLocal15 = sub_000000014106B420(&tLocal8);
                        sub_000000014179F910((Object_14179F910*)pLocal15, nLocal13);
                        break;
                    }
                }
            }
            sub_0000000141066BA0(&tLocal8);
        }
        g_000000014ADD2878 = 1;
    }
    ((Shared_1405830D0*)(&tLocal1))->Shared_1405830D0::~Shared_1405830D0();
}
