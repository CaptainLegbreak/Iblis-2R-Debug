// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140FC65B0;
struct Object_140FF23A0_1;
struct Object_140FC5750;
struct Object_140FC5750_1;
struct Object_140FC5750_2;
struct Object_140FC5750_3;
struct Object_140FC5750_4;
struct Object_140FC5750_5;
struct Object_140FC5750_6;
struct Object_140FC5750_1;
struct Object_140FC5750_1;
struct Object_140FC5750
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x28F];
    unsigned char n2E8;                 // 0x2E8
    char _unk0x2E9[0x20037];
    Object_140FC5750_3* p20320;         // 0x20320
};
struct Object_140FC5750_1
{
    void* _unk0x00[2];
};
struct Object_140FC5750_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140FC5750_3
{
    char _unk0x00[0x20038];
    int n20038;                         // 0x20038
    char _unk0x2003C[0x4];
    unsigned char n20040;               // 0x20040
};
struct Object_140FC5750_4
{
    void* _unk0x00[3];
};
struct Object_140FC5750_5
{
    void* _unk0x00[4];
};
struct Object_140FC5750_6
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};
struct Interface_140FC5750
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(int);
};

bool sub_0000000140FC65B0(Object_140FC65B0*, void*);   // 0x0000000140FC65B0
bool sub_0000000140FE9920(void*, void*);   // 0x0000000140FE9920
void* sub_0000000140FE9F30(void*);   // 0x0000000140FE9F30
int sub_0000000140FF23A0(Object_140FF23A0_1*, void*);   // 0x0000000140FF23A0
int sub_0000000140FF2540(void*, Object_140FC5750_1);   // 0x0000000140FF2540
// iblis: differs a struct is passed by value
void* sub_0000000140FF7170(void*, void*);   // 0x0000000140FF7170
void* sub_0000000140FF9E70(void*, void*, void*);   // 0x0000000140FF9E70

struct Base_140FC5750
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

// 0x0000000140FC5750
void sub_0000000140FC5750(Object_140FC5750* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (char*)pArg1 - 8;
    if (sub_0000000140FC65B0((Object_140FC65B0*)pLocal1, pArg2))
    {
        if (pArg1->n2E8)
        {
            return;
        }
        void* pLocal2 = &pArg1->n58;
        if (sub_0000000140FF2540(pLocal2, *(Object_140FC5750_1*)pArg3) == 1)
        {
            ((Base_140FC5750*)((char*)pArg1 - 8))->vf2();
        }
        return;
    }
    if (pArg1->p20320->n20038 == 2)
    {
        void* pLocal3 = &pArg1->p20320->n20040;
        Object_140FC5750_4 tLocal4;
        sub_0000000140FF9E70(pLocal3, &tLocal4, &pArg2);
        void* pLocal5 = &pArg1->p20320->n20040;
        Object_140FC5750_5 tLocal6;
        if (sub_0000000140FE9920(&tLocal4, sub_0000000140FF7170(pLocal5, &tLocal6)))
        {
            void* pLocal7 = &((Object_140FC5750_6*)sub_0000000140FE9F30(&tLocal4))->n18;
            Object_140FC5750_1 tLocal8;
            tLocal8 = *(Object_140FC5750_1*)pArg3;
            Object_140FC5750_1 tLocal9;
            tLocal9 = tLocal8;
            if (sub_0000000140FF23A0((Object_140FF23A0_1*)pLocal7, &tLocal9) == 1)
            {
                ((Interface_140FC5750*)pArg1->p20320)->vf6(((Object_140FC5750_6*)sub_0000000140FE9F30(&tLocal4))->n10);
            }
        }
    }
}
