// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E70C50;
struct Object_143E70C50_1;
struct Object_143E70C50_2;
struct Object_143E70C50_3;
struct Object_143E70C50_4;
struct Object_143E70C50_5;
struct Object_143E70C50_6;
struct Object_143E70C50_7;
struct Object_143E70C50
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[3];
};
struct Object_143E70C50_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x3CE8];
    unsigned char n3CF0;                // 0x3CF0
    char _unk0x3CF1[0x1F];
    unsigned char n3D10;                // 0x3D10
};
struct Object_143E70C50_2
{
    void* _unk0x00[3];
};
struct Object_143E70C50_3
{
    void* _unk0x00[3];
};
struct Object_143E70C50_4
{
    void* p00;                          // 0x00
};
struct Object_143E70C50_5
{
    void* p00;                          // 0x00
};
struct Object_143E70C50_6
{
    long long _unk0x00[3];
};
struct Object_143E70C50_7
{
    void* _unk0x00[3];
};
struct Interface_143E70C50
{
    virtual void vf0();
    virtual bool vf1();
};
struct Interface_143E70C50_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct D2Array_143E4BE80
{
    void*& operator[](unsigned long long);   // 0x0000000143E4BE80
    void* _unk0x00[1];
};
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
bool sub_00000001434DC5F0(void*, void*);   // 0x00000001434DC5F0
void* sub_00000001434E5840(void*, void*);   // 0x00000001434E5840
bool sub_0000000143D022B0(void*);   // 0x0000000143D022B0
void* sub_0000000143D02D70(void*, void*, void*);   // 0x0000000143D02D70
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000143E4C730(void*);   // 0x0000000143E4C730
void* sub_0000000143E7C0A0(void*, void*);   // 0x0000000143E7C0A0

// 0x0000000143E70C50
void sub_0000000143E70C50(Object_143E70C50_1* pArg1)
{
    void* pLocal1;
    sub_00000001403EF270(&pLocal1);
    void* pLocal4;
    Object_143E70C50 tLocal3;
    void* pLocal2 = sub_0000000140347B40(sub_0000000140381240(&tLocal3, sub_00000001404ED0E0(&pLocal4, &pLocal1, &pArg1->p00)));
    if (pLocal2 >= (void*)1000 && !sub_0000000143D022B0(&pArg1->n3CF0))
    {
        pArg1->p00 = pLocal1;
        unsigned long long nLocal5 = 0;
        void* pLocal6 = &pArg1->n3CF0;
        Object_143E70C50_2 tLocal7;
        sub_0000000143E7C0A0(pLocal6, &tLocal7);
        Object_143E70C50_3 tLocal9;
        void* pLocal8;
        while ((pLocal8 = &pArg1->n3CF0, sub_00000001434DC5F0(&tLocal7, sub_00000001434E5840(pLocal8, &tLocal9))))
        {
            void* pLocal10 = ((Object_143E70C50_4*)sub_0000000143E4C730(&tLocal7))->p00;
            void* pLocal11;
            void* pLocal12;
            while ((pLocal11 = &pArg1->n3D10, pLocal12 = ((Object_143E70C50_5*)&((D2Array_143E4BE80*)pLocal11)->operator[]((unsigned long long)pLocal10))->p00, ((Interface_143E70C50*)pLocal12)->vf1()))
            {
                void* pLocal13 = &pArg1->n3D10;
                void* pLocal14 = ((Object_143E70C50_5*)&((D2Array_143E4BE80*)pLocal13)->operator[]((unsigned long long)pLocal10))->p00;
                ((Interface_143E70C50_1*)pLocal14)->vf2();
                ++nLocal5;
                if (nLocal5 == 5)
                {
                    return;
                }
            }
            void* pLocal15 = &pArg1->n3CF0;
            *(Object_143E70C50_6*)(&tLocal3.n08) = *(Object_143E70C50_6*)(&tLocal7);
            Object_143E70C50_7 tLocal16;
            *(Object_143E70C50_6*)(&tLocal7) = *(Object_143E70C50_6*)sub_0000000143D02D70(pLocal15, &tLocal16, &tLocal3.n08);
        }
    }
}
