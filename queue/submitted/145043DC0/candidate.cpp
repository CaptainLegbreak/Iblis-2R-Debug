// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145044F80_1;
struct Object_145043DC0;
struct Object_145043DC0_1;
struct Object_145043DC0_2;
struct Object_145043DC0_3;
struct Object_145043DC0_4;
struct Object_145043DC0_5;
struct Object_145043DC0_6;
struct Object_145043DC0
{
    void* _unk0x00[3];
};
struct Object_145043DC0_1
{
    void* _unk0x00[3];
};
struct Object_145043DC0_2
{
    void* _unk0x00[3];
};
struct Object_145043DC0_3
{
    char n00;                           // 0x00
};
struct Object_145043DC0_4
{
    void* _unk0x00[3];
};
struct Object_145043DC0_5
{
    void* _unk0x00[3];
};
struct Object_145043DC0_6
{
    char n00;                           // 0x00
};

struct Temp_1408868B0
{
    ~Temp_1408868B0();   // 0x00000001408868B0
    void* aData[3];
};
struct Maker_145049FA0
{
    Temp_1408868B0 Make(int);   // 0x0000000145049FA0
};
void* CharAllocator(void*);   // 0x00000001408854B0
void sub_00000001408868B0(void*);   // 0x00000001408868B0
void* sub_000000014088A650(void*, void*);   // 0x000000014088A650
void* sub_000000014088AE30(void*, void*);   // 0x000000014088AE30
void sub_000000014088B070(void*, void*);   // 0x000000014088B070
void* sub_000000014088C800(void*);   // 0x000000014088C800
void* sub_00000001419B2960(void*, void*);   // 0x00000001419B2960
bool sub_00000001419B5A30(void*, void*);   // 0x00000001419B5A30
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself
void* Library_143A36520(void*);   // 0x0000000143A36520
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_0000000145044F80(Object_145044F80_1*, void*, void*, void*);   // 0x0000000145044F80
void sub_0000000145049830(void*, void*);   // 0x0000000145049830
void* sub_000000014504C340(void*, void*);   // 0x000000014504C340
void sub_000000014504DBA0(void*, void*);   // 0x000000014504DBA0

// 0x0000000145043DC0
void sub_0000000145043DC0(void* pArg1, char nArg2, void* pArg3)
{
    Object_145043DC0 tLocal1;
    sub_000000014088A650(pArg1, &tLocal1);
    Object_145043DC0_1 tLocal2;
    sub_000000014088A650(pArg1, &tLocal2);
    Object_145043DC0_2 tLocal3;
    sub_000000014088AE30(pArg1, &tLocal3);
    while (sub_00000001419B5A30(&tLocal1, &tLocal3))
    {
        while (sub_00000001419B5A30(&tLocal1, &tLocal3) && ((Object_145043DC0_3*)Library_143A36520((void*)&(const Temp_1408868B0&)((Maker_145049FA0*)(&tLocal1))->Make(0)))->n00 != nArg2)
        {
        }
        void* pLocal4 = operator new(40);
        void* pLocal13;
        if (pLocal4)
        {
            unsigned char nLocal6;
            void* pLocal5 = CharAllocator(&nLocal6);
            Object_145043DC0_4 tLocal8;
            void* pLocal7 = &tLocal8;
            void* pLocal9 = sub_00000001419B2960(pLocal7, &tLocal1);
            Object_145043DC0_5 tLocal11;
            void* pLocal10 = &tLocal11;
            void* pLocal12 = sub_00000001419B2960(pLocal10, &tLocal2);
            pLocal13 = sub_0000000145044F80((Object_145044F80_1*)pLocal4, pLocal12, pLocal9, pLocal5);
        }
        else
        {
            pLocal13 = 0;
        }
        void* pLocal14 = pLocal13;
        unsigned long long nLocal15 = (unsigned long long)((char*)sub_000000014088C800(pLocal14) - 1);
        if (((Object_145043DC0_6*)sub_000000014504C340(pLocal14, (void*)nLocal15))->n00 == nArg2)
        {
            unsigned long long nLocal16 = (unsigned long long)((char*)sub_000000014088C800(pLocal14) - 1);
            sub_000000014088B070(pLocal14, (void*)nLocal16);
        }
        sub_000000014504DBA0(pArg3, &pLocal14);
        sub_0000000145049830(&tLocal2, &tLocal1);
    }
    sub_00000001408868B0(&tLocal3);
    sub_00000001408868B0(&tLocal2);
    sub_00000001408868B0(&tLocal1);
}
