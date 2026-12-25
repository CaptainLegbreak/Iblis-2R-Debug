// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C78AD0;
struct Object_143D07430;
struct Object_143D07540;
struct Object_143C6D310;
struct Object_143C6D310_1;
struct Object_143C6D310_2;
struct Object_143C6D310_3;
struct Object_143C6D310_4;
struct Object_143C6D310_5;
struct Object_143C6D310_6;
struct Object_143C6D310_7;
struct Object_143C6D310_8;
struct Object_143C6D310_9;
struct Object_143C6D310
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x5F];
    unsigned char n78;                  // 0x78
};
struct Object_143C6D310_1
{
    void* _unk0x00[30];
};
struct Object_143C6D310_2
{
    void* p00;                          // 0x00
};
struct Object_143C6D310_3
{
    void* _unk0x00[2];
};
struct Object_143C6D310_4
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_143C6D310_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
};
struct Object_143C6D310_6
{
    void* _unk0x00[30];
};
struct Object_143C6D310_7
{
    void* _unk0x00[30];
};
struct Object_143C6D310_8
{
    long long _unk0x00[30];
};
struct Object_143C6D310_9
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
};

bool sub_0000000143C63400(void*, void*);   // 0x0000000143C63400
float sub_0000000143C643E0(void*);   // 0x0000000143C643E0
void sub_0000000143C6BFC0(void*, void*, void*);   // 0x0000000143C6BFC0
void sub_0000000143C6DE80(void*, void*);   // 0x0000000143C6DE80
void sub_0000000143C778D0(void*, void*);   // 0x0000000143C778D0
void* sub_0000000143C77C00(void*, void*, void*);   // 0x0000000143C77C00
void* sub_0000000143C78AD0(Object_143C78AD0*, Object_143C78AD0*, void*);   // 0x0000000143C78AD0
void* sub_0000000143C78C70(void*, void*);   // 0x0000000143C78C70
void* sub_0000000143C85170(void*);   // 0x0000000143C85170
void* sub_0000000143C851B0(void*);   // 0x0000000143C851B0
void* sub_0000000143C86BC0(void*);   // 0x0000000143C86BC0
void* sub_0000000143C86BE0(void*);   // 0x0000000143C86BE0
void sub_0000000143C88270(void*, void*, void*);   // 0x0000000143C88270
void* sub_0000000143C88360(void*, void*);   // 0x0000000143C88360
void* sub_0000000143D07430(Object_143D07430*, int, void*);   // 0x0000000143D07430
void* sub_0000000143D07540(Object_143D07540*, int, void*, void*);   // 0x0000000143D07540

// 0x0000000143C6D310
void sub_0000000143C6D310(Object_143C6D310* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    if (nArg3)
    {
        void* pLocal1 = sub_0000000143C86BC0(&pArg1->n18);
        void* pLocal2 = sub_0000000143C85170(&pArg1->n18);
        void* pLocal3 = sub_0000000143C77C00(pLocal2, pLocal1, pArg2);
        if (pLocal3 == sub_0000000143C86BC0(&pArg1->n18))
        {
            void* pLocal4 = &pArg1->n18;
            sub_0000000143C778D0(pLocal4, pArg2);
            Object_143C6D310_1 tLocal5;
            sub_0000000143C6DE80(pArg1, sub_0000000143D07430((Object_143D07430*)(&tLocal5), 1, pArg2));
            sub_0000000143C643E0(&tLocal5);
        }
        Object_143C6D310_3 tLocal7;
        void* pLocal6 = ((Object_143C6D310_2*)sub_0000000143C78C70(&tLocal7, pArg2))->p00;
        void* pLocal8 = pLocal6;
        void* pLocal9 = sub_0000000143C86BE0(&pArg1->n78);
        void* pLocal10 = sub_0000000143C851B0(&pArg1->n78);
        Object_143C6D310_5* pLocal11 = (Object_143C6D310_5*)sub_0000000143C78AD0((Object_143C78AD0*)pLocal10, (Object_143C78AD0*)pLocal9, pLocal8);
        Object_143C6D310_4* pLocal12 = (Object_143C6D310_4*)pLocal11;
        for (; pLocal12 != sub_0000000143C86BE0(&pArg1->n78); pLocal12 = (Object_143C6D310_4*)(&pLocal12->n58))
        {
            sub_0000000143C6BFC0(pArg1, &pLocal11->n00, &pLocal11->n30);
        }
        void* pLocal13 = &pArg1->n78;
        sub_0000000143C88270(pLocal13, pLocal11, sub_0000000143C86BE0(&pArg1->n78));
        return;
    }
    if (nArg4)
    {
        Object_143C6D310_6 tLocal14;
        sub_0000000143C6DE80(pArg1, sub_0000000143D07430((Object_143D07430*)(&tLocal14), 5, pArg2));
        sub_0000000143C643E0(&tLocal14);
    }
    else
    {
        Object_143C6D310_7 tLocal15;
        sub_0000000143C6DE80(pArg1, sub_0000000143D07430((Object_143D07430*)(&tLocal15), 4, pArg2));
        sub_0000000143C643E0(&tLocal15);
    }
    Object_143C6D310_9* pLocal16 = (Object_143C6D310_9*)sub_0000000143C851B0(&pArg1->n78);
    while (pLocal16 != sub_0000000143C86BE0(&pArg1->n78))
    {
        void* pLocal17 = pLocal16;
        if (sub_0000000143C63400(pLocal17, pArg2))
        {
            Object_143C6D310_8 tLocal18;
            sub_0000000143C6DE80(pArg1, sub_0000000143D07540((Object_143D07540*)(&tLocal18), 10, &pLocal16->n00, &pLocal16->n30));
            sub_0000000143C643E0(&tLocal18);
            void* pLocal19 = &pArg1->n78;
            pLocal16 = (Object_143C6D310_9*)sub_0000000143C88360(pLocal19, pLocal16);
        }
        else
        {
            pLocal16 = (Object_143C6D310_9*)(&pLocal16->n58);
        }
    }
}
