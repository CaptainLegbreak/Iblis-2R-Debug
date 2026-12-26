// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_143CC3240;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145200850;
struct Object_145200850_1;
struct Object_145200850_2;
struct Object_145200850_3;
struct Object_145200850_4;
struct Object_145200850_5;
struct Object_145200850_6;
struct Object_145200850_7;
struct Object_145200850
{
    char _unk0x00[0x8];
    Object_145200850_2* p08;            // 0x08
    char _unk0x10[0x28];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x37];
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
    char _unk0x79[0xF];
    void* p88;                          // 0x88
};
struct Object_145200850_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145200850_2
{
    Object_145200850_1* p00;            // 0x00
};
struct Object_145200850_3
{
    void* p00;                          // 0x00
};
struct alignas(8) Object_145200850_4
{
    void* _unk0x00[5];
};
struct alignas(8) Object_145200850_5
{
    void* _unk0x00[5];
};
struct alignas(8) Object_145200850_6
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct alignas(8) Object_145200850_7
{
    void* _unk0x00[5];
};
struct Interface_145200850
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_00000001493A59AD[];   // 0x00000001493A59AD
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void sub_00000001452017D0(void*, void*);   // 0x00000001452017D0
void* sub_0000000145202800(void*, void*);   // 0x0000000145202800
void* sub_0000000145202FC0(void*, void*);   // 0x0000000145202FC0
bool sub_0000000145203080(void*);   // 0x0000000145203080
void sub_0000000145203580(void*, void*, void*);   // 0x0000000145203580

struct Virt2_1
{
    virtual void vf0();
    virtual void vf1(void*, void*);
};

// 0x0000000145200850
void sub_0000000145200850(Object_145200850* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg2 != pArg1->p88)
    {
        return;
    }
    pArg1->p88 = 0;
    if (!pArg1->p70)
    {
        return;
    }
    else
    {
        ((Interface_145200850*)pArg1->p08)->vf4(pArg1->p70);
        pArg1->p70 = 0;
    }
    void* pLocal1;
    if (pArg3 == sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal1, 3, 6)))
    {
        pArg1->n78 = 0;
        Object_145200850_4 tLocal5;
        void* pLocal4;
        Object_145200850_5 tLocal6;
        unsigned char nLocal7;
        ((Virt2_1*)(pArg1->p08))->vf1((sub_00000001452017D0(&tLocal5, ((Object_145200850_3*)sub_0000000145202800(&pLocal4, (char*)pArg1 - 8))->p00), String_143E5C680(&tLocal6, (void const*)"[INTERNAL] Cleanup", (unsigned long long)Allocator_143E5C680(&nLocal7)), &tLocal6), &tLocal5);
        FreeBuffer(*(Buffer*)(&tLocal6));
        ((sub_0000000140064930_Slot*)(&tLocal5))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    }
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145200850_6 tLocal8;
        sub_0000000145127D70((Object_145127D70*)(&tLocal8), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\igr_helper.cpp", 199);
        void* pLocal9 = sub_00000001403BD1A0(&tLocal8.n68, (void*)"Create IGR Guest Account Failed (");
        sub_00000001403BD1A0(sub_00000001403BD1A0(sub_0000000140C5DEA0(pLocal9, pArg3), (void*)")"), pArg4);
        sub_0000000145127F90((Object_145127F90*)(&tLocal8));
    }
    if (sub_0000000145203080(&pArg1->n38))
    {
        void* pLocal10 = &pArg1->n38;
        Object_145200850_7 tLocal11;
        unsigned char nLocal12;
        String_143E5C680(&tLocal11, g_00000001493A59AD, (unsigned long long)Allocator_143E5C680(&nLocal12));
        sub_0000000145203580(pLocal10, pArg3, &tLocal11);
        FreeBuffer(*(Buffer*)(&tLocal11));
        sub_0000000145202FC0(&pArg1->n38, 0);
    }
}
