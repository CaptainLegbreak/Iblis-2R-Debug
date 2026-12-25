// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418D2850;
struct Object_1418D69D0;
struct Object_1418D2960;
struct Object_1418D2960_1;
struct Object_1418D2960_2;
struct Object_1418D2960_3;
struct Object_1418D2960_4;
struct Object_1418D2960_5;
struct Object_1418D2960
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1418D2960_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1418D2960_3
{
    long long _unk0x00[1];
};
struct Object_1418D2960_2
{
    char _unk0x00[0x8];
    Object_1418D2960_3 a08[1];
};
struct Object_1418D2960_4
{
    void* p00;                          // 0x00
};
struct Object_1418D2960_5
{
    void* p00;                          // 0x00
};

void* sub_00000001418D2130(long long);   // 0x00000001418D2130
void* sub_00000001418D2150(void*);   // 0x00000001418D2150
void* sub_00000001418D2850(Object_1418D2850*, void*);   // 0x00000001418D2850
void* sub_00000001418D30B0(unsigned char, void*);   // 0x00000001418D30B0
void* sub_00000001418D69D0(Object_1418D69D0*, long long, unsigned char*);   // 0x00000001418D69D0

// 0x00000001418D2960
bool sub_00000001418D2960(Object_1418D2960* pArg1, void* pArg2, Object_1418D2960_4* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg3 - (char*)pArg2) >> 3;
    void* pLocal2 = &pArg1->n20;
    unsigned char nLocal4;
    Object_1418D2960_2* pLocal3 = (Object_1418D2960_2*)sub_00000001418D69D0((Object_1418D69D0*)pLocal2, nLocal1 + 1, &nLocal4);
    if (!nLocal4)
    {
        return false;
    }
    Object_1418D2960_5* pLocal5 = (Object_1418D2960_5*)(&pLocal3->a08[nLocal1]);
    void* pLocal6 = &pArg1->n20;
    void* pLocal7 = sub_00000001418D2850((Object_1418D2850*)pLocal6, 0);
    while (pArg3 > pArg2)
    {
        pArg3 = (Object_1418D2960_4*)((char*)pArg3 - 8);
        void* pLocal8 = pArg3->p00;
        unsigned char nLocal9 = (unsigned char)(long long)sub_00000001418D2130((long long)pLocal8);
        void* pLocal10 = sub_00000001418D2150(pLocal8);
        void* pLocal11 = (char*)pLocal7 - ((long long)pLocal10 << 3);
        pLocal5 = (Object_1418D2960_5*)((char*)pLocal5 - 8);
        pLocal5->p00 = sub_00000001418D30B0(nLocal9, (void*)((long long)((char*)pLocal11 - (char*)pLocal3) >> 3));
    }
    pLocal5 = (Object_1418D2960_5*)((char*)pLocal5 - 8);
    pLocal5->p00 = (void*)nLocal1;
    return true;
}
