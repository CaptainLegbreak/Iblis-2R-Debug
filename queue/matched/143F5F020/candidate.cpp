// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140384160;
struct Object_1415D8460_1;
struct Object_143F5F020;
struct Object_143F5F020_1;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[3];
};
struct Object_143F5F020
{
    char _unk0x00[0x180];
    float f180;                         // 0x180
    char _unk0x184[0x14];
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
};
struct Object_143F5F020_1
{
    void* _unk0x00[2];
};
struct Interface_143F5F020
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(unsigned char);
};

void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143F5F2F0(float);   // 0x0000000143F5F2F0

// 0x0000000143F5F020
void sub_0000000143F5F020(Object_143F5F020* pArg1, void* pArg2)
{
    if (pArg1->p1A0)
    {
        if (pArg2)
        {
            void* pLocal1 = pArg1->p1A0;
            Object_143F5F020_1 tLocal2;
            from_c_str((Object_140384160*)(&tLocal2), StrGetStringByKey(Object_140384160(pArg2)));
            sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal2);
            ((Interface_143F5F020*)pArg1->p1A0)->vf10(1);
            void* pLocal3 = sub_0000000143F5F2F0(pArg1->f180);
            void* pLocal4 = (void*)TIME_GetNanoseconds();
            void* pLocal5 = sub_000000014037A860(pLocal4, pLocal3);
            pArg1->p198 = pLocal5;
            return;
        }
        ((Interface_143F5F020*)pArg1->p1A0)->vf10(0);
    }
}
