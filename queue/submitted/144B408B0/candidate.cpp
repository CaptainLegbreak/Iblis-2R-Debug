// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144B408B0;
struct Object_144B408B0_1;
struct Object_144B408B0
{
    void* _unk0x00[3];
};
struct Object_144B408B0_1
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Interface_144B408B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3(void*, void*, void*);
    virtual int vf4(void*, void*, void*);
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_00000001403977C0(void*);   // 0x00000001403977C0
void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
bool sub_0000000140509210(void*);   // 0x0000000140509210
void* sub_00000001419FB470(void*, void*, void*, void*);   // 0x00000001419FB470
void* sub_0000000144AF5490(void*);   // 0x0000000144AF5490
int sub_0000000144B40840(void*, void*, void*);   // 0x0000000144B40840
void* sub_0000000144B42110(void*);   // 0x0000000144B42110

// 0x0000000144B408B0
int sub_0000000144B408B0(Object_144B408B0_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal6 = pArg3;
    void* pLocal7 = pArg2;
    Object_144B408B0 tLocal8;
    sub_0000000140385710(&tLocal8);
    while (pLocal6)
    {
        unsigned long long nLocal9 = 0;
        int nLocal10 = ((Interface_144B408B0*)pArg1->p48)->vf3(pLocal7, pLocal6, &nLocal9);
        if (nLocal10)
        {
            int nLocal1 = nLocal10;
            sub_00000001403871B0(&tLocal8);
            return nLocal1;
        }
        if (!nLocal9)
        {
            int nLocal2 = 1;
            sub_00000001403871B0(&tLocal8);
            return nLocal2;
        }
        unsigned long long nLocal11 = (unsigned long long)sub_0000000144B42110(pArg1->p48);
        unsigned long long nLocal12 = (unsigned long long)sub_000000014039A0F0(&tLocal8);
        sub_00000001403990B0(&tLocal8, (char*)sub_000000014039A0F0(&tLocal8) + nLocal11);
        unsigned char nLocal13 = 0;
        sub_00000001419FB470(&tLocal8, sub_00000001403977C0(&tLocal8), (void*)nLocal11, &nLocal13);
        void* pLocal14 = 0;
        nLocal10 = ((Interface_144B408B0*)pArg1->p48)->vf4((char*)sub_0000000144AF5490(&tLocal8) + nLocal12, (void*)nLocal11, &pLocal14);
        if (nLocal10)
        {
            int nLocal3 = nLocal10;
            sub_00000001403871B0(&tLocal8);
            return nLocal3;
        }
        if (pLocal14 != (void*)nLocal11)
        {
            int nLocal4 = 1;
            sub_00000001403871B0(&tLocal8);
            return nLocal4;
        }
        pLocal6 = (char*)pLocal6 - nLocal9;
        pLocal7 = (char*)pLocal7 + nLocal9;
    }
    if (!sub_0000000140509210(&tLocal8))
    {
        void* pLocal15 = sub_000000014039A0F0(&tLocal8);
        void* pLocal16 = sub_0000000144AF5490(&tLocal8);
        sub_0000000144B40840(pArg1, pLocal16, pLocal15);
    }
    int nLocal5 = 0;
    sub_00000001403871B0(&tLocal8);
    return nLocal5;
}
