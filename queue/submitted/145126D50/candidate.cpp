// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145127B20;
struct Object_145127BD0_1;
struct Object_1451280F0;
struct Object_14512BA30;
struct Object_145126D50;
struct Object_145126D50_1;
struct Object_145126D50_2;
struct Object_145126D50_3;
struct Object_145126D50_4;
struct Object_145126D50_5;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_14512BA30
{
    Object_14512BA30(void*, void*);   // 0x000000014512BA30
    Object_14512BA30(const Object_14512BA30&);
    void* _unk0x00[3];
};
struct Value_145129830
{
    Value_145129830(Object_14512BA30);   // 0x0000000145129830
    ~Value_145129830();   // 0x0000000140356920
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145126D50
{
    void* _unk0x00[2];
};
struct Object_145126D50_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x28];
    unsigned char n38;                  // 0x38
};
struct Object_145126D50_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_145126D50_3
{
    void* _unk0x00[3];
};
struct Object_145126D50_4
{
    void* _unk0x00[3];
};
struct Object_145126D50_5
{
    void* p00;                          // 0x00
};
struct Interface_145126D50
{
    virtual void vf0();
    virtual void vf1(const Value_1403353E0&, const Value_145129830&);
};
struct Interface_145126D50_1
{
    virtual void vf0();
    virtual void vf1(void*);
};

extern char g_000000014B89BC98[];   // 0x000000014B89BC98
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void sub_0000000145010DF0(void*);   // 0x0000000145010DF0
bool sub_0000000145126560();   // 0x0000000145126560
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void sub_0000000145127BD0(Object_145127BD0_1*, int);   // 0x0000000145127BD0
void* sub_0000000145128090(void*, void*);   // 0x0000000145128090
void* sub_00000001451280F0(Object_1451280F0*);   // 0x00000001451280F0
bool sub_000000014512D520(void*, void*);   // 0x000000014512D520
bool sub_000000014512D7F0(void*);   // 0x000000014512D7F0
void* sub_000000014512D8A0(void*);   // 0x000000014512D8A0
void* sub_000000014512D930(void*);   // 0x000000014512D930
void* sub_000000014512D9B0(void*);   // 0x000000014512D9B0
void* sub_000000014512FAB0(void*, void*);   // 0x000000014512FAB0
void* sub_000000014512FF90(void*, void*);   // 0x000000014512FF90

// 0x0000000145126D50
void sub_0000000145126D50(Object_145126D50_1* pArg1, Object_145126D50_2* pArg2)
{
    if (!sub_0000000145126560())
    {
        if (!sub_000000014512D7F0(g_000000014B89BC98))
        {
            return;
        }
        Object_145126D50 tLocal1;
        sub_0000000145128090(pArg2, &tLocal1);
        sub_00000001451280F0((Object_1451280F0*)sub_000000014512D8A0(&tLocal1));
        unsigned char nLocal2;
        ((Interface_145126D50*)pArg1->p08)->vf1({ (void const*)"ThreadLog", (unsigned long long)Allocator_143E5C680(&nLocal2) }, { Object_14512BA30(pArg1, &tLocal1) });
        sub_0000000145010DF0(&tLocal1);
        return;
    }
    void* pLocal3 = pArg2->p00;
    sub_0000000145127BD0((Object_145127BD0_1*)pLocal3, pArg2->n08);
    if (sub_0000000145127B20((Object_145127B20*)pArg2->p00) <= pArg2->n08)
    {
        void* pLocal4 = &pArg1->n38;
        Object_145126D50_3 tLocal5;
        sub_000000014512FAB0(pLocal4, &tLocal5);
        Object_145126D50_4 tLocal6;
        sub_000000014512FF90(pLocal4, &tLocal6);
        for (; sub_000000014512D520(&tLocal5, &tLocal6); sub_000000014512D9B0(&tLocal5))
        {
            Object_145126D50_5* pLocal7 = (Object_145126D50_5*)sub_000000014512D930(&tLocal5);
            ((Interface_145126D50_1*)pLocal7->p00)->vf1(pArg2);
        }
    }
}
