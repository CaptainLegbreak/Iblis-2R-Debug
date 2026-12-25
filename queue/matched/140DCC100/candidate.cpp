// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143795920;
struct Object_140DCC100;
struct Object_140DCC100_1;
struct Object_140DCC100_2;
struct Object_140DCC100_3;
struct Object_140DCC100_4;
struct Object_140DCC100
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140DCC100_1
{
    long long _unk0x00[2];
};
struct Object_140DCC100_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140DCC100_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140DCC100_4
{
    long long _unk0x00[2];
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001405032F0(void*, void*, void*);   // 0x00000001405032F0
void* sub_0000000140D866E0(void*);   // 0x0000000140D866E0
void* sub_0000000140DD56D0(long long, long long, bool*, unsigned char);   // 0x0000000140DD56D0
void sub_0000000140DD6180(void*, void*);   // 0x0000000140DD6180
void* sub_0000000140DD81A0(void*);   // 0x0000000140DD81A0
void* sub_0000000140DD8480(void*);   // 0x0000000140DD8480
void* sub_0000000140DD8F70(void*);   // 0x0000000140DD8F70
void sub_00000001437956E0(void*, void*);   // 0x00000001437956E0
void Done(Object_143795920*, void*);   // 0x0000000143795920

// 0x0000000140DCC100
void* sub_0000000140DCC100(void* pArg1, Object_140DCC100* pArg2)
{
    Object_140DCC100_1 tLocal1 = {};
    if (sub_000000014033EFC0(&pArg2->n08) > sub_0000000140DD8F70(&tLocal1))
    {
        char aLocal2[48];
        sub_0000000140DD6180(aLocal2, 0);
        sub_00000001437956E0(aLocal2, c_str(&pArg2->n08));
        char aLocal3[16];
        Done((Object_143795920*)aLocal2, aLocal3);
        sub_00000001405032F0(&((Object_140DCC100_2*)(&aLocal3[0]))->n00, &aLocal2[0], sub_0000000140D866E0(&tLocal1));
    }
    else
    {
        Object_140DCC100_3 tLocal5 = {};
        unsigned char nLocal4 = tLocal5.n00;
        unsigned char nLocal6 = nLocal4;
        unsigned char nLocal7 = nLocal6;
        void* pLocal8 = sub_0000000140D866E0(&tLocal1);
        void* pLocal9 = sub_0000000140DD8480(&pArg2->n08);
        void* pLocal10 = sub_0000000140DD81A0(&pArg2->n08);
        sub_0000000140DD56D0((long long)pLocal10, (long long)pLocal9, (bool*)pLocal8, nLocal7);
    }
    *(Object_140DCC100_4*)pArg1 = *(Object_140DCC100_4*)(&tLocal1);
    return pArg1;
}
