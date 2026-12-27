// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140385960;
struct Object_143C6D310;
struct sub_0000000143CA1600_Record;
struct Object_143D50930;
struct Object_143D50930_1;
struct Object_143D50930_2;
struct Object_143D50930_3;
struct Object_143D50930_4;
struct Object_143D50930
{
    char _unk0x00[0x820];
    unsigned char n820;                 // 0x820
};
struct Object_143D50930_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x4F];
    int n78;                            // 0x78
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0xB];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                  // 0xA0
};
struct Object_143D50930_2
{
    int n00;                            // 0x00
    int _unk0x04;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[4];
};
struct Object_143D50930_3
{
    char _unk0x00[0x510300];
    unsigned char n510300;              // at 0x510300
};
struct Object_143D50930_4
{
    long long _unk0x00[5];
};

float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_0000000141013B70(void*, void*);   // 0x0000000141013B70
void sub_0000000143C6D310(Object_143C6D310*, void*, unsigned char, unsigned char);   // 0x0000000143C6D310
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143D5B160(void*, void*);   // 0x0000000143D5B160
void* sub_0000000143D78450(void*);   // 0x0000000143D78450
void* sub_0000000143D79400(void*);   // 0x0000000143D79400

// one object in the frame
struct Group_143D50930_6
{
    int nLocal6;
    Object_143D50930_4 tLocal7;
};

extern char g_000000014863D130[];   // 0x000000014863D130

// 0x0000000143D50930
void sub_0000000143D50930(Object_143D50930* pArg1)
{
    void* pLocal1;
    sub_00000001403981F0(&pLocal1);
    Object_143D50930_1* pLocal2 = (Object_143D50930_1*)sub_0000000143D78450(&pArg1->n820);
    for (; pLocal2 != sub_0000000143D79400(&pArg1->n820); pLocal2 = (Object_143D50930_1*)(&pLocal2->nA0))
    {
        if (pLocal2->n78 == 2)
        {
            if (!pLocal2->n7C)
            {
                void* pLocal3;
                if (sub_0000000141013B70(sub_000000014037A720(&pLocal3, &pLocal1, &pLocal2->n88), g_000000014863D130))
                {
                    Object_143D50930_2 tLocal4;
                    sub_0000000140385960((Object_140385960*)(&tLocal4));
                    tLocal4.n00 = 7;
                    Erase(&tLocal4.n08, &pLocal2->n28);
                    void* pLocal5 = &((Object_143D50930_3*)sub_0000000143CA1600())->n510300;
                    sub_0000000143C6D310((Object_143C6D310*)pLocal5, &tLocal4, 1, 0);
                    pLocal2->n7C = 1;
                    sub_0000000140356AD0(&tLocal4);
                }
            }
            else
            {
                if (pLocal2->n90 && sub_0000000143D5B160(&pLocal1, &pLocal2->n98))
                {
                    Group_143D50930_6 tGroup6;

                    sub_0000000140385960((Object_140385960*)(&tGroup6.nLocal6));
                    tGroup6.nLocal6 = 7;
                    Erase(&tGroup6.tLocal7, &pLocal2->n28);
                    void* pLocal8 = &((Object_143D50930_3*)sub_0000000143CA1600())->n510300;
                    sub_0000000143C6D310((Object_143C6D310*)pLocal8, &tGroup6.nLocal6, 1, 0);
                    pLocal2->n90 = 0;
                    sub_0000000140356AD0(&tGroup6.nLocal6);
                }
            }
        }
    }
}
