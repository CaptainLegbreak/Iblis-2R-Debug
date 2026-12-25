// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140385960;
struct Object_143C6D310;
struct sub_0000000143CA1600_Record;
struct Object_143D521B0;
struct Object_143D521B0_1;
struct Object_143D521B0_2;
struct Object_143D521B0_3;
struct Object_143D521B0_4;
struct Object_143D521B0
{
    void* p00;                          // 0x00
};
struct Object_143D521B0_1
{
    char _unk0x00[0x820];
    unsigned char n820;                 // 0x820
};
struct Object_143D521B0_2
{
    long long _unk0x00[5];
};
struct Object_143D521B0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_143D521B0_4
{
    char _unk0x00[0x510300];
    unsigned char n510300;              // at 0x510300
};

float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000143C6D310(Object_143C6D310*, void*, unsigned char, unsigned char);   // 0x0000000143C6D310
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D63DF0(void*, void*, void*);   // 0x0000000143D63DF0
void* sub_0000000143D66030(void*, void*);   // 0x0000000143D66030
void* sub_0000000143D78450(void*);   // 0x0000000143D78450
void* sub_0000000143D79400(void*);   // 0x0000000143D79400
void* sub_0000000143D7A130(void*, void*);   // 0x0000000143D7A130

// one object in the frame
struct Group_143D521B0_7
{
    int nLocal7;
    Object_143D521B0_2 tLocal8;
};

// 0x0000000143D521B0
float sub_0000000143D521B0(Object_143D521B0_1* pArg1, void* pArg2, int nArg3)
{
    void* pLocal2;
    void* pLocal1 = ((Object_143D521B0*)sub_0000000143D66030(&pLocal2, pArg2))->p00;
    void* pLocal3 = pLocal1;
    void* pLocal4 = sub_0000000143D79400(&pArg1->n820);
    void* pLocal5 = sub_0000000143D78450(&pArg1->n820);
    Object_143D521B0_3* pLocal6 = (Object_143D521B0_3*)sub_0000000143D63DF0(pLocal5, pLocal4, pLocal3);
    if (pLocal6 != sub_0000000143D79400(&pArg1->n820) && nArg3)
    {
        Group_143D521B0_7 tGroup7;

        sub_0000000140385960((Object_140385960*)(&tGroup7.nLocal7));
        tGroup7.nLocal7 = 7;
        Erase(&tGroup7.tLocal8, &pLocal6->n28);
        void* pLocal9 = &((Object_143D521B0_4*)sub_0000000143CA1600())->n510300;
        sub_0000000143C6D310((Object_143C6D310*)pLocal9, &tGroup7.nLocal7, 0, nArg3 == 0x2721 ? true : false);
        void* pLocal10 = &pArg1->n820;
        sub_0000000143D7A130(pLocal10, pLocal6);
        return sub_0000000140356AD0(&tGroup7.nLocal7);
    }
}
