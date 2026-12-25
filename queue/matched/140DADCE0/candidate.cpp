// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DADCE0;
struct Object_140DADCE0_1;
struct Object_140DADCE0_2;
struct Object_140DADCE0_3;
struct Object_140DADCE0_4;
struct Object_140DADCE0
{
    long long _unk0x00[12];
};
struct Object_140DADCE0_1
{
    long long _unk0x00[12];
};
struct Object_140DADCE0_2
{
    void* p00;                          // 0x00
};
struct Object_140DADCE0_3
{
    void* p00;                          // 0x00
};
struct Object_140DADCE0_4
{
    long long _unk0x00[12];
};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140B15820(void*, void*, unsigned short, int);   // 0x0000000140B15820
void sub_0000000140B15870(void*, void*, int, int);   // 0x0000000140B15870
void* sub_0000000140DAD910(void*, void*);   // 0x0000000140DAD910

// 0x0000000140DADCE0
bool sub_0000000140DADCE0(Object_140DADCE0_3* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    short nLocal1 = 0;
    Object_140DADCE0 tLocal2;
    sub_00000001405715E0(&tLocal2);
    sub_00000001404109E0(&tLocal2, (void*)"%s#StatParam", pArg2);
    Object_140DADCE0_1 tLocal3;
    sub_00000001405715E0(&tLocal3);
    sub_00000001404109E0(&tLocal3, (void*)"%s#Value", pArg2);
    int nLocal4 = 0;
    for (; nLocal4 < nArg4 && nLocal4 < 0xFFFF; ++nLocal4)
    {
        void* pLocal5 = ((Object_140DADCE0_2*)sub_0000000140DAD910(pArg3, (void*)(long long)nLocal4))->p00;
        int nLocal6 = *(int*)((char*)&pLocal5 + 0);
        int nLocal7 = *(int*)((char*)&pLocal5 + 4);
        void* pLocal8 = pArg1->p00;
        void* pLocal9 = sub_000000014033DC20(&tLocal2);
        sub_0000000140B15870(pLocal8, pLocal9, nLocal6, nLocal4);
        void* pLocal10 = pArg1->p00;
        void* pLocal11 = sub_000000014033DC20(&tLocal3);
        sub_0000000140B15870(pLocal10, pLocal11, nLocal7, nLocal4);
        ++nLocal1;
    }
    ((Array_140572060*)(&tLocal3))->Array_140572060::~Array_140572060();
    ((Array_140572060*)(&tLocal2))->Array_140572060::~Array_140572060();
    if (nLocal1 > 0)
    {
        Object_140DADCE0_4 tLocal12;
        sub_00000001405715E0(&tLocal12);
        sub_00000001404109E0(&tLocal12, (void*)"%s#Count", pArg2);
        void* pLocal13 = pArg1->p00;
        void* pLocal14 = sub_000000014033DC20(&tLocal12);
        sub_0000000140B15820(pLocal13, pLocal14, (unsigned short)nLocal1, -1);
        ((Array_140572060*)(&tLocal12))->Array_140572060::~Array_140572060();
    }
    return nLocal1 > 0;
}
