// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140357670_1;
struct Object_140357670_2;
struct Object_14041CE20_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_14069E330;
struct Object_1415B6660;
struct Object_1415B6880_1;
struct Object_1415B6880_3;
struct Object_1415B6E30;
struct Object_1415B6E90;
struct Object_1415CF480;
struct Object_1415E7490;
struct Object_1415E7490_1;
struct Object_1415E7490_2;
struct Object_1415E7490_3;
struct Object_1415E7490_4;
struct Object_1415E7490_3
{
    long long _unk0x00[5];
};
#pragma pack(push, 1)
struct Object_1415E7490
{
    char _unk0x00[0x488];
    Object_1415E7490_3 a488[4];
    int n528;                           // 0x528
    char _unk0x52C[0x18];
    void* p544;                         // 0x544
};
#pragma pack(pop)
struct Object_1415E7490_2
{
    long long _unk0x00[2];
};
struct Object_1415E7490_1
{
    Object_1415E7490_2 a00[4];
};
struct Object_1415E7490_4
{
    void* _unk0x00[2];
};
struct Interface_1415E7490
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void* vf16(void*, void*);
};

struct Temp_1415B67F0
{
    Temp_1415B67F0(void*);   // 0x00000001415B6660
    // iblis: differs a constructor
    ~Temp_1415B67F0();   // 0x00000001415B67F0
    void* aData[2];
};
Temp_1415B67F0 Made_14041C410();   // 0x000000014041C410
// iblis: differs a constructor
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670
void* sub_000000014041B8A0(void*);   // 0x000000014041B8A0
void* sub_000000014041C410(void*);   // 0x000000014041C410
void* sub_000000014041CE20(Object_14041CE20_1*, float);   // 0x000000014041CE20
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_00000001415B6660(Object_1415B6660*, void*);   // 0x00000001415B6660
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0
void* sub_00000001415B6880(Object_1415B6880_1*, Object_1415B6880_3*, int);   // 0x00000001415B6880
bool sub_00000001415B6E30(Object_1415B6E30*);   // 0x00000001415B6E30
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90
int sub_00000001415CF480(Object_1415CF480*);   // 0x00000001415CF480

// 0x00000001415E7490
void* sub_00000001415E7490(Object_1415E7490* pArg1, void* pArg2)
{
    Object_1415E7490_1 tLocal1;
    VectorConstructorIterator((long long)(&tLocal1), 16, 4, (void(*)(void*))sub_000000014041C410);
    int nLocal2 = 0x7FFFFFFF;
    int nLocal3 = -1;
    int nLocal4 = 0;
    for (; nLocal4 < pArg1->n528; ++nLocal4)
    {
        void* pLocal5 = &tLocal1.a00[nLocal4];
        sub_00000001415B6E90((Object_1415B6E90*)pLocal5, (char*)c_str(&pArg1->a488[nLocal4]), 0);
        if (sub_00000001415B6E30((Object_1415B6E30*)(&tLocal1.a00[nLocal4])))
        {
            float fLocal6 = sub_000000014069E380((Object_14069E330*)pArg1);
            void* pLocal7 = &tLocal1.a00[nLocal4];
            void* pLocal9;
            void* pLocal8 = sub_00000001415B6880((Object_1415B6880_1*)pLocal7, (Object_1415B6880_3*)(&pLocal9), 0);
            void* pLocal10 = sub_000000014041CE20((Object_14041CE20_1*)pLocal8, fLocal6);
            Object_1415E7490_4 tLocal12;
            void* pLocal11 = ((Interface_1415E7490*)pArg1)->vf16(&tLocal12, pArg1->p544);
            void* pLocal13;
            sub_000000014041E630((Object_14041E630_1*)pLocal11, (Object_14041E630*)(&pLocal13));
            void* pLocal14 = sub_0000000140357670((Object_140357670_1*)(&pLocal10), (Object_140357670_2*)(&pLocal13));
            int nLocal15 = sub_00000001415CF480((Object_1415CF480*)(&pLocal14));
            if (nLocal15 < nLocal2)
            {
                nLocal2 = nLocal15;
                nLocal3 = nLocal4;
            }
        }
    }
    sub_00000001415B6660((Object_1415B6660*)pArg2, (void*)&(const Temp_1415B67F0&)(nLocal3 != -1 ? Temp_1415B67F0(sub_000000014041B8A0(&tLocal1.a00[nLocal3])) : Made_14041C410()));
    VectorDestructorIterator((long long)(&tLocal1), 16, 4, (void(*)(void*))sub_00000001415B67F0);
    return pArg2;
}
