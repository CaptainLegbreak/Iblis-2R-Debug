// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143417520;
struct Object_14342BAF0;
struct Object_143439D90;
struct Object_14343A670;
struct Object_14343A670_1;
struct Object_14347D0F0;
struct sub_0000000143440100_Self;
struct Object_14342A480;
struct Object_14342A480_1;
struct Object_14342A480_2;
struct Object_14342A480_3;
struct Object_14342A480_4;
struct Object_14342A480_5;
struct Object_14342A480_6;
struct Object_14342A480_7;
struct Object_14342A480_8;
struct Value_1433D9EE0
{
    Value_1433D9EE0(char, unsigned short*, int);   // 0x00000001433D9EE0
    // iblis: differs a constructor
    ~Value_1433D9EE0();   // 0x00000001433DA3A0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[56];
};
struct Object_14342A480_3
{
    long long _unk0x00[4];
};
struct Object_14342A480_4
{
    Object_14342A480_7* p00;            // 0x00
    char _unk0x08[0x50];
};
struct Object_14342A480
{
    char _unk0x00[0x68];
    Object_14342A480_3 a68[13];
    Object_14342A480_4 a208[10];
    unsigned char n578;                 // 0x578
    char _unk0x579[0x57];
    void* p5D0;                         // 0x5D0
    void* p5D8;                         // 0x5D8
};
struct Object_14342A480_1
{
    void* _unk0x00[8];
};
struct Object_14342A480_2
{
    int n00;                            // 0x00
};
#pragma pack(push, 1)
struct Object_14342A480_5
{
    void* _unk0x00[7];
    unsigned char _unk0x38;
    unsigned char _unk0x39;
    unsigned char _unk0x3A;
    unsigned char _unk0x3B;
    unsigned char _unk0x3C;
    unsigned char _unk0x3D;
    unsigned char _unk0x3E;
};
#pragma pack(pop)
struct Object_14342A480_6
{
    void* _unk0x00[8];
};
struct Object_14342A480_7
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
};
struct Object_14342A480_8
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
};
struct Interface_14342A480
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
    virtual void vf16();
    virtual void vf17(void*);
    virtual void vf18();
    virtual void vf19(int, int);
};
struct Interface_14342A480_1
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
};
struct Interface_14342A480_2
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
};
struct Interface_14342A480_3
{
    virtual void* vf0(int);
};

struct UnicodeString
{
    ~UnicodeString();   // 0x00000001433DA3A0
    void* _unk0x00[1];
};
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
void* sub_0000000143417520(Object_143417520*, void*, long long, int*);   // 0x0000000143417520
void* sub_00000001434215C0(void*);   // 0x00000001434215C0
char sub_000000014342A450(int);   // 0x000000014342A450
char sub_000000014342BA50(int);   // 0x000000014342BA50
void sub_000000014342BAF0(void*, Object_14342BAF0*);   // 0x000000014342BAF0
void* sub_0000000143439DC0(Object_143439D90*);   // 0x0000000143439DC0
void* sub_0000000143439F10(Object_143439D90*, int, int);   // 0x0000000143439F10
void sub_000000014343A540(sub_0000000143440100_Self*);   // 0x000000014343A540
void* sub_000000014343A670(Object_14343A670_1*, Object_14343A670*);   // 0x000000014343A670
void* sub_000000014347D0F0(Object_14347D0F0*, void*, int*);   // 0x000000014347D0F0

// 0x000000014342A480
void* sub_000000014342A480(Object_14342A480* pArg1, Object_14342A480_2* pArg2)
{
    VectorConstructorIterator((long long)pArg1->a68, 32, 13, (void(*)(void*))sub_00000001434215C0);
    VectorConstructorIterator((long long)pArg1->a208, 88, 10, (void(*)(void*))sub_0000000143439DC0);
    void* pLocal1 = &pArg1->n578;
    Object_14342A480_1 tLocal2;
    sub_000000014347D0F0((Object_14347D0F0*)pLocal1, &((Value_1433D9EE0*)(&tLocal2))->Value_1433D9EE0::Value_1433D9EE0(1, (unsigned short*)"[", -1), (int*)pArg2);
    ((UnicodeString*)(&tLocal2))->UnicodeString::~UnicodeString();
    pArg1->p5D0 = 0;
    pArg1->p5D8 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < 13; ++nLocal3)
    {
        ((long long*)pArg1)[nLocal3] = 0;
    }
    void* pLocal4 = operator new(88);
    ((long long*)pArg1)[1] = pLocal4 ? (long long)sub_000000014347D0F0((Object_14347D0F0*)pLocal4, (void*)&(const Value_1433D9EE0&)Value_1433D9EE0(1, (unsigned short*)"[", -1), (int*)pArg2) : 0;
    void* pLocal5 = operator new(88);
    ((long long*)pArg1)[4] = pLocal5 ? (long long)sub_000000014347D0F0((Object_14347D0F0*)pLocal5, (void*)&(const Value_1433D9EE0&)Value_1433D9EE0(1, (unsigned short*)"[", -1), (int*)pArg2) : 0;
    void* pLocal6 = operator new(88);
    ((long long*)pArg1)[6] = pLocal6 ? (long long)sub_000000014347D0F0((Object_14347D0F0*)pLocal6, (void*)&(const Value_1433D9EE0&)Value_1433D9EE0(1, (unsigned short*)"[", -1), (int*)pArg2) : 0;
    void* pLocal7 = operator new(88);
    ((long long*)pArg1)[7] = pLocal7 ? (long long)sub_000000014347D0F0((Object_14347D0F0*)pLocal7, (void*)&(const Value_1433D9EE0&)Value_1433D9EE0(1, (unsigned short*)"[", -1), (int*)pArg2) : 0;
    void* pLocal8 = operator new(88);
    ((long long*)pArg1)[8] = pLocal8 ? (long long)sub_000000014347D0F0((Object_14347D0F0*)pLocal8, (void*)&(const Value_1433D9EE0&)Value_1433D9EE0(1, (unsigned short*)"[", -1), (int*)pArg2) : 0;
    void* pLocal9 = operator new(88);
    ((long long*)pArg1)[11] = pLocal9 ? (long long)sub_000000014347D0F0((Object_14347D0F0*)pLocal9, (void*)&(const Value_1433D9EE0&)Value_1433D9EE0(1, (unsigned short*)"[", -1), (int*)pArg2) : 0;
    void* pLocal10 = operator new(88);
    ((long long*)pArg1)[12] = pLocal10 ? (long long)sub_000000014347D0F0((Object_14347D0F0*)pLocal10, (void*)&(const Value_1433D9EE0&)Value_1433D9EE0(1, (unsigned short*)"[", -1), (int*)pArg2) : 0;
    void* pLocal11 = operator new(88);
    ((long long*)pArg1)[9] = pLocal11 ? (long long)sub_000000014347D0F0((Object_14347D0F0*)pLocal11, (void*)&(const Value_1433D9EE0&)Value_1433D9EE0(1, (unsigned short*)"[", -1), (int*)pArg2) : 0;
    void* pLocal12 = operator new(88);
    ((long long*)pArg1)[10] = pLocal12 ? (long long)sub_000000014347D0F0((Object_14347D0F0*)pLocal12, (void*)&(const Value_1433D9EE0&)Value_1433D9EE0(1, (unsigned short*)"[", -1), (int*)pArg2) : 0;
    if (!((long long*)pArg1)[1] || !((long long*)pArg1)[4] || !((long long*)pArg1)[6] || !((long long*)pArg1)[7] || !((long long*)pArg1)[8] || !((long long*)pArg1)[11] || !((long long*)pArg1)[12] || !((long long*)pArg1)[9] || !((long long*)pArg1)[10])
    {
    }
    else
    {
        if (sub_000000014342A450(pArg2->n00))
        {
            goto L_342B2C4;
        }
        void* pLocal13 = operator new(88);
        ((long long*)pArg1)[5] = pLocal13 ? (long long)sub_0000000143439F10((Object_143439D90*)pLocal13, 0, 0x10FFFF) : 0;
        if (!((long long*)pArg1)[5])
        {
        }
        else
        {
            ((Interface_14342A480*)((long long*)pArg1)[5])->vf19(0xAC00, 0xD7A4);
            ((Interface_14342A480*)((long long*)pArg1)[5])->vf17((void*)((long long*)pArg1)[7]);
            ((Interface_14342A480*)((long long*)pArg1)[5])->vf17((void*)((long long*)pArg1)[8]);
            ((Interface_14342A480*)((long long*)pArg1)[5])->vf17((void*)((long long*)pArg1)[11]);
            ((Interface_14342A480*)((long long*)pArg1)[5])->vf17((void*)((long long*)pArg1)[12]);
            nLocal3 = 0;
            for (; nLocal3 < 13; ++nLocal3)
            {
                if (((long long*)pArg1)[nLocal3])
                {
                    ((Interface_14342A480_1*)((long long*)pArg1)[nLocal3])->vf27();
                    void* pLocal14 = &pArg1->a68[nLocal3];
                    sub_000000014342BAF0(pLocal14, (Object_14342BAF0*)((long long*)pArg1)[nLocal3]);
                }
            }
            Object_14342A480_5 tLocal15;
            Object_14342A480_6 tLocal16;
            sub_000000014343A670((Object_14343A670_1*)(&pArg1->a208[2]), (Object_14343A670*)sub_000000014347D0F0((Object_14347D0F0*)(&tLocal15), &((Value_1433D9EE0*)(&tLocal16))->Value_1433D9EE0::Value_1433D9EE0(1, (unsigned short*)"[", -1), (int*)pArg2));
            sub_000000014343A540((sub_0000000143440100_Self*)(&tLocal15));
            ((UnicodeString*)(&tLocal16))->UnicodeString::~UnicodeString();
            void* pLocal17 = &pArg1->a208[1];
            ((void (*)(void*, int, int))pArg1->a208[1].p00->p68)(pLocal17, 48, 57);
            void* pLocal18 = &pArg1->a208[0];
            ((void (*)(void*, int, int))((Object_14342A480_8*)pArg1->a208[0].p00)->p68)(pLocal18, 65, 90);
            void* pLocal19 = &pArg1->a208[0];
            ((void (*)(void*, int, int))((Object_14342A480_8*)pArg1->a208[0].p00)->p68)(pLocal19, 97, 122);
            pArg1->p5D0 = &pArg1->a208[1];
            nLocal3 = 0;
            for (; nLocal3 < 10; ++nLocal3)
            {
                ((Interface_14342A480_2*)(&pArg1->a208[nLocal3]))->vf27();
            }
            pArg1->p5D8 = sub_0000000143417520(0, 0, 0, (int*)pArg2);
            if (sub_000000014342BA50(pArg2->n00))
            {
                goto L_342B2C4;
            }
        }
    }
    nLocal3 = 0;
    for (; nLocal3 < 13; ++nLocal3)
    {
        void* pLocal20 = (void*)((long long*)pArg1)[nLocal3];
        void* pLocal21;
        if (pLocal20)
        {
            pLocal21 = ((Interface_14342A480_3*)pLocal20)->vf0(1);
        }
        else
        {
            pLocal21 = 0;
        }
        ((long long*)pArg1)[nLocal3] = 0;
    }
    if (sub_000000014342BA50(pArg2->n00))
    {
        pArg2->n00 = 7;
    }
L_342B2C4:;
    return pArg1;
}
