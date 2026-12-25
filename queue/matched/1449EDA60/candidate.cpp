// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1449EDA60;
struct Object_1449EDA60;
struct Object_1449EDA60_2;
struct Object_1449EDA60_3;
struct Object_1449EDA60
{
    Object_1449EDA60() = default;
    Object_1449EDA60(int, int, int);
    void* _unk0x00[3];
};
struct Object_1449EDA60_2
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[3];
};
struct Object_1449EDA60_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_1449EDA60
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Interface_1449EDA60_1
{
    virtual void* vf0(int);
};

struct Class_1449F9F60
{
    Object_1449EDA60 sub_00000001449F9F60(void*);   // 0x00000001449F9F60
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
bool sub_00000001449D4D70(void*, void*);   // 0x00000001449D4D70
void* sub_00000001449D5590(void*);   // 0x00000001449D5590
void* sub_00000001449F5AF0(void*, void*);   // 0x00000001449F5AF0
void sub_00000001449F8AE0(void*, void*, Object_1449EDA60);   // 0x00000001449F8AE0
// iblis: differs a struct is passed by value
void sub_0000000144C66490(void*, void*);   // 0x0000000144C66490

// 0x00000001449EDA60
bool sub_00000001449EDA60(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    Object_1449EDA60 tLocal2;
    tLocal2 = ((Class_1449F9F60*)pLocal1)->sub_00000001449F9F60(&pArg2);
    void* pLocal3 = pArg1;
    Object_1449EDA60_2 tLocal4;
    if (sub_00000001449D4D70(&tLocal2, sub_00000001449F5AF0(pLocal3, &tLocal4)))
    {
        if (pArg3)
        {
            ((Interface_1449EDA60*)pArg3)->vf3();
            sub_0000000144C66490(pArg3, ((Object_1449EDA60_3*)sub_00000001449D5590(&tLocal2))->p08);
        }
        void* pLocal5 = ((Object_1449EDA60_3*)sub_00000001449D5590(&tLocal2))->p08;
        void* pLocal6;
        if (pLocal5)
        {
            pLocal6 = ((Interface_1449EDA60_1*)pLocal5)->vf0(1);
        }
        else
        {
            pLocal6 = 0;
        }
        void* pLocal7 = pArg1;
        sub_00000001449F8AE0(pLocal7, &tLocal4.n18, tLocal2);
        return true;
    }
    return false;
}
