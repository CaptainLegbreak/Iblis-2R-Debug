// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14515E960;
struct Object_14523A5F0;
struct Object_145247EE0;
struct Object_145232A40;
struct Object_145232A40_1;
struct Object_145232A40_2;
struct Object_145232A40_3;
struct Object_145232A40_4;
struct Object_14515E960
{
    Object_14515E960(int, unsigned short);   // 0x000000014515E960
    Object_14515E960(const Object_14515E960&);
    void* _unk0x00[7];
};
struct Object_14523A5F0
{
    Object_14523A5F0(void*, void*);   // 0x000000014523A5F0
    Object_14523A5F0(const Object_14523A5F0&);
    void* _unk0x00[2];
};
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145247EE0
{
    Object_145247EE0(void*, void*, void*);   // 0x0000000145247EE0
    Object_145247EE0(const Object_145247EE0&);
    void* _unk0x00[9];
};
struct Value_145238DB0
{
    Value_145238DB0(Object_145247EE0);   // 0x0000000145238DB0
    ~Value_145238DB0();   // 0x0000000140356920
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145232A40
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x20];
    void* p58;                          // 0x58
    char _unk0x60[0x2C0];
    void* p320;                         // 0x320
};
struct Object_145232A40_1
{
    void* _unk0x00[2];
};
struct Object_145232A40_2
{
    void* _unk0x00[2];
};
struct Object_145232A40_3
{
    void* _unk0x00[2];
};
struct Object_145232A40_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};
struct Interface_145232A40
{
    virtual void vf0(void*, Object_14515E960, Object_14523A5F0);
};
struct Interface_145232A40_1
{
    virtual void* vf0(const Value_1403353E0&, int, const Value_145238DB0&);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

extern char g_00000001493AD71B[];   // 0x00000001493AD71B
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void sub_000000014523AFA0(void*, void*);   // 0x000000014523AFA0
void sub_000000014523B080(void*, void*);   // 0x000000014523B080
void* sub_0000000145245DF0(void*, void*, void*, void*);   // 0x0000000145245DF0
void* sub_0000000145247950(void*, void*);   // 0x0000000145247950
void* sub_0000000145247A50(void*, void*);   // 0x0000000145247A50
void sub_000000014524D330(void*);   // 0x000000014524D330
void sub_000000014524F020(void*);   // 0x000000014524F020
void sub_000000014524F060(void*);   // 0x000000014524F060
void* sub_0000000145250530(void*);   // 0x0000000145250530
void sub_00000001452602F0(void*);   // 0x00000001452602F0

// 0x0000000145232A40
void sub_0000000145232A40(Object_145232A40* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_145232A40_1 tLocal1;
    sub_0000000145245DF0(&tLocal1, pArg2, pArg3, pArg1->p58);
    Object_145232A40_2 tLocal2;
    ((Interface_145232A40*)pArg1->p30)->vf0(&tLocal2, Object_14515E960(0, 0), Object_14523A5F0(&tLocal1, 0));
    Object_145232A40_3 tLocal4;
    void* pLocal3 = sub_0000000145247A50(&tLocal4, &tLocal2);
    sub_000000014523B080(&((Object_145232A40_4*)sub_0000000145250530(&tLocal1))->n08, pLocal3);
    sub_000000014524D330(&tLocal4);
    void* pLocal6;
    void* pLocal5 = sub_0000000145247950(&pLocal6, pArg1);
    sub_000000014523AFA0(&((Object_145232A40_4*)sub_0000000145250530(&tLocal1))->n30, pLocal5);
    sub_00000001452602F0(sub_0000000145250530(&tLocal1));
    ((Interface_145232A40_1*)pArg1->p28)->vf4(pArg1->p320);
    unsigned char nLocal7;
    pArg1->p320 = ((Interface_145232A40_1*)pArg1->p28)->vf0({ g_00000001493AD71B, (unsigned long long)Allocator_143E5C680(&nLocal7) }, 0x1388, { Object_145247EE0(&tLocal1, &tLocal2, pArg4) });
    sub_000000014524F020(&tLocal2);
    sub_000000014524F060(&tLocal1);
}
