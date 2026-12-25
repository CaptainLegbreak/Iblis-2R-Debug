// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453668F0;
struct Object_1453668F0_1;
struct Object_1453668F0_2;
struct Object_1453668F0_3;
struct Object_1453668F0_4;
struct Object_1453668F0_5;
struct Object_1453668F0_6;
struct Object_1453668F0
{
    void* _unk0x00[2];
};
struct Object_1453668F0_1
{
    void* _unk0x00[2];
};
struct Object_1453668F0_2
{
    long long _unk0x00[2];
};
struct Object_1453668F0_3
{
    void* _unk0x00[2];
};
struct Object_1453668F0_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_1453668F0_5
{
    void* _unk0x00[2];
};
struct Object_1453668F0_6
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Interface_1453668F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, void*, int);
};

void* sub_00000001403BEFC0(void*);   // 0x00000001403BEFC0
void* sub_00000001403BEFD0(void*, void*);   // 0x00000001403BEFD0
void* sub_00000001433B3DF0(void*);   // 0x00000001433B3DF0
void sub_0000000145366380(void*);   // 0x0000000145366380

// 0x00000001453668F0
void* sub_00000001453668F0(Object_1453668F0_4* pArg1, void* pArg2, unsigned long long nArg3, int nArg4, int nArg5)
{
    if ((nArg5 & 24) == 24 && nArg4 == 1)
    {
        sub_00000001403BEFD0(pArg2, (void*)0xFFFFFFFFFFFFFFFFULL);
        return pArg2;
    }
    sub_0000000145366380(pArg1);
    Object_1453668F0 tLocal1;
    sub_00000001403BEFC0(&tLocal1);
    Object_1453668F0_6 tLocal5;
    switch (nArg4)
    {
    case 0:
        Object_1453668F0_1 tLocal2;
        sub_00000001403BEFD0(&tLocal2, (void*)nArg3);
        *(Object_1453668F0_2*)(&tLocal1) = *(Object_1453668F0_2*)(&tLocal2);
        break;
    case 1:
        if (nArg5 & 8)
        {
            Object_1453668F0_3 tLocal3;
            sub_00000001403BEFD0(&tLocal3, (void*)(((long long)((char*)pArg1->p10 - (char*)pArg1->p08) >> 1) + nArg3));
            *(Object_1453668F0_2*)(&tLocal1) = *(Object_1453668F0_2*)(&tLocal3);
        }
        else
        {
            if (nArg5 & 16)
            {
                Object_1453668F0_5 tLocal4;
                sub_00000001403BEFD0(&tLocal4, (void*)(((long long)((char*)pArg1->p28 - (char*)pArg1->p20) >> 1) + nArg3));
                *(Object_1453668F0_2*)(&tLocal1) = *(Object_1453668F0_2*)(&tLocal4);
            }
        }
        break;
    case 2:
        sub_00000001403BEFD0(&tLocal5, (char*)sub_00000001433B3DF0(&pArg1->n38) + nArg3);
        *(Object_1453668F0_2*)(&tLocal1) = *(Object_1453668F0_2*)(&tLocal5);
        break;
    default:
        sub_00000001403BEFD0(pArg2, (void*)0xFFFFFFFFFFFFFFFFULL);
        return pArg2;
    }
    *(Object_1453668F0_2*)(&tLocal5.n18) = *(Object_1453668F0_2*)(&tLocal1);
    ((Interface_1453668F0*)pArg1)->vf3(pArg2, &tLocal5.n18, nArg5);
    return pArg2;
}
