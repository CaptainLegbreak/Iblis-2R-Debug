// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14169F8A0;
struct Object_1416B4C50;
struct Object_143FE2DF0;
struct Object_143FE2DF0_1;
struct Object_143FE2DF0_2;
struct Object_143FE2DF0_3;
struct Object_143FE2DF0
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
};
struct Object_143FE2DF0_1
{
    void* p00;                          // 0x00
};
struct Object_143FE2DF0_2
{
    void* _unk0x00[2];
};
struct Object_143FE2DF0_3
{
    long long _unk0x00[5];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_000000014169F8A0(Object_14169F8A0*);   // 0x000000014169F8A0
void sub_00000001416B4890(void*, int);   // 0x00000001416B4890
int sub_00000001416B4C50(Object_1416B4C50*, void*);   // 0x00000001416B4C50
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_0000000143FE88A0(void*, void*);   // 0x0000000143FE88A0

// 0x0000000143FE2DF0
bool sub_0000000143FE2DF0(Object_143FE2DF0* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = &pArg1->n180;
    Object_143FE2DF0_1* pLocal3 = (Object_143FE2DF0_1*)sub_0000000143FE88A0(pLocal2, 0);
    void* pLocal4 = pLocal3->p00;
    Object_143FE2DF0_2 tLocal6;
    void* pLocal5 = &tLocal6;
    Object_143FE2DF0_3 tLocal8;
    void* pLocal7 = sub_000000014376F6D0(&tLocal8, nArg2);
    void* pLocal9 = ((sub_00000001403C03E0_Pair*)pLocal7)->Make(pLocal5);
    int nLocal10 = sub_00000001416B4C50((Object_1416B4C50*)pLocal4, pLocal9);
    FreeBuffer(*(Buffer*)(&tLocal8));
    if (nLocal10 >= 0 && nLocal10 != sub_000000014169F8A0((Object_14169F8A0*)pLocal3->p00))
    {
        void* pLocal11 = pLocal3->p00;
        sub_00000001416B4890(pLocal11, nLocal10);
        nLocal1 = 1;
    }
    return *(bool*)&nLocal1;
}
