// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140384160;
struct Object_14068ADC0_1;
struct Object_1409624A0;
struct Object_1409624A0_1;
struct Object_1409624A0_2;
struct Object_1409624A0_3;
struct Object_1409624A0_4;
struct Object_1409624A0_5;
struct Object_1409624A0_6;
struct Object_1409624A0_7;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[3];
};
struct Object_1409624A0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xD4F];
    unsigned char nD68;                 // 0xD68
    char _unk0xD69[0x5D7];
    unsigned char n1340;                // 0x1340
    char _unk0x1341[0x2A7];
    unsigned char n15E8;                // 0x15E8
    char _unk0x15E9[0x17];
    void* p1600;                        // 0x1600
    void* p1608;                        // 0x1608
    void* p1610;                        // 0x1610
};
struct Object_1409624A0_1
{
    void* _unk0x00[3];
};
struct Object_1409624A0_2
{
    void* _unk0x00[3];
};
struct Object_1409624A0_3
{
    void* _unk0x00[3];
};
struct Object_1409624A0_4
{
    int _unk0x00[35];
};
struct Object_1409624A0_5
{
    int _unk0x00[35];
};
struct Object_1409624A0_6
{
    char _unk0x00[0x8C];
    unsigned char n8C;                  // 0x8C
};
struct Object_1409624A0_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned short n20;                 // 0x20
};

void* sub_000000014068A280(void*);   // 0x000000014068A280
void* sub_000000014068ADC0(Object_14068ADC0_1*);   // 0x000000014068ADC0
void* sub_000000014068C090(void*);   // 0x000000014068C090
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409480D0(void*);   // 0x00000001409480D0
void sub_000000014096E8C0(unsigned char, char*, int*, int, void*, int);   // 0x000000014096E8C0
void sub_000000014096EAA0(unsigned char, void*, void*, int);   // 0x000000014096EAA0
void sub_000000014097B750(void*, unsigned char, void*, void*);   // 0x000000014097B750
void* sub_00000001409828D0(void*, void*, unsigned long long);   // 0x00000001409828D0
void* sub_0000000140998B80(void*);   // 0x0000000140998B80
void sub_000000014099F720(void*, void*);   // 0x000000014099F720
unsigned short sub_0000000140F449C0(Object_140384160);   // 0x0000000140F449C0
// iblis: differs an object is passed by value

// 0x00000001409624A0
void sub_00000001409624A0(unsigned char nArg1)
{
    Object_1409624A0* pLocal1 = (Object_1409624A0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"name", 1, 31, 0, nullptr},
        {"spawnable", 4, 0, 84, nullptr},
        {"level", 2, 0, 88, nullptr},
        {"group", 2, 0, 92, nullptr},
        {"version", 3, 0, 34, nullptr},
        {"multiply", 2, 0, 132, nullptr},
        {"add", 2, 0, 136, nullptr},
        {"rare", 4, 0, 100, nullptr},
        {"maxlevel", 2, 0, 96, nullptr},
        {"levelreq", 4, 0, 101, nullptr},
        {"classspecific", 13, 0, 102, &pLocal1->n18},
        {"class", 13, 0, 103, &pLocal1->n18},
        {"classlevelreq", 4, 0, 104, nullptr},
        {"itype1", 15, 0, 106, &pLocal1->n1340},
        {"itype2", 15, 0, 108, &pLocal1->n1340},
        {"itype3", 15, 0, 110, &pLocal1->n1340},
        {"itype4", 15, 0, 112, &pLocal1->n1340},
        {"itype5", 15, 0, 114, &pLocal1->n1340},
        {"itype6", 15, 0, 116, &pLocal1->n1340},
        {"itype7", 15, 0, 118, &pLocal1->n1340},
        {"etype1", 15, 0, 120, &pLocal1->n1340},
        {"etype2", 15, 0, 122, &pLocal1->n1340},
        {"etype3", 15, 0, 124, &pLocal1->n1340},
        {"etype4", 15, 0, 126, &pLocal1->n1340},
        {"etype5", 15, 0, 128, &pLocal1->n1340},
        {"transformcolor", 13, 0, 86, &pLocal1->nD68},
        {"frequency", 4, 0, 130, nullptr},
        {"mod1code", 28, 0, 36, (void*)sub_000000014096EAA0},
        {"mod1param", 28, 0, 40, (void*)sub_000000014096E8C0},
        {"mod1min", 2, 0, 44, nullptr},
        {"mod1max", 2, 0, 48, nullptr},
        {"mod2code", 28, 0, 52, (void*)sub_000000014096EAA0},
        {"mod2param", 28, 0, 56, (void*)sub_000000014096E8C0},
        {"mod2min", 2, 0, 60, nullptr},
        {"mod2max", 2, 0, 64, nullptr},
        {"mod3code", 28, 0, 68, (void*)sub_000000014096EAA0},
        {"mod3param", 28, 0, 72, (void*)sub_000000014096E8C0},
        {"mod3min", 2, 0, 76, nullptr},
        {"mod3max", 2, 0, 80, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1409624A0_1 tLocal2;
    sub_000000014097B750(&tLocal2, nArg1, (void*)"MagicSuffix", aLocal3);
    Object_1409624A0_2 tLocal4;
    sub_000000014097B750(&tLocal4, nArg1, (void*)"MagicPrefix", aLocal3);
    Object_1409624A0_3 tLocal5;
    sub_000000014097B750(&tLocal5, nArg1, (void*)"automagic", aLocal3);
    void* pLocal6 = &pLocal1->n15E8;
    sub_000000014099F720(pLocal6, (char*)((char*)sub_000000014068C090(&tLocal2) + (long long)sub_000000014068C090(&tLocal4)) + (long long)sub_000000014068C090(&tLocal5));
    pLocal1->p1600 = sub_000000014068A280(&pLocal1->n15E8);
    void* pLocal7 = sub_000000014068C090(&tLocal2);
    void* pLocal8 = sub_000000014068A280(&tLocal2);
    void* pLocal9 = pLocal1->p1600;
    sub_00000001409828D0(pLocal9, pLocal8, (unsigned long long)pLocal7);
    pLocal1->p1608 = (Object_1409624A0_4*)pLocal1->p1600 + ((long long)sub_000000014068C090(&tLocal2));
    void* pLocal10 = sub_000000014068C090(&tLocal4);
    void* pLocal11 = sub_000000014068A280(&tLocal4);
    void* pLocal12 = pLocal1->p1608;
    sub_00000001409828D0(pLocal12, pLocal11, (unsigned long long)pLocal10);
    pLocal1->p1610 = (Object_1409624A0_5*)pLocal1->p1608 + ((long long)sub_000000014068C090(&tLocal4));
    void* pLocal13 = sub_000000014068C090(&tLocal5);
    void* pLocal14 = sub_000000014068A280(&tLocal5);
    void* pLocal15 = pLocal1->p1610;
    sub_00000001409828D0(pLocal15, pLocal14, (unsigned long long)pLocal13);
    sub_00000001409480D0(&tLocal5);
    sub_00000001409480D0(&tLocal4);
    sub_00000001409480D0(&tLocal2);
    void* pLocal16 = &pLocal1->n15E8;
    Object_1409624A0_6* pLocal17 = (Object_1409624A0_6*)sub_0000000140998B80(pLocal16);
    void* pLocal18 = sub_000000014068ADC0((Object_14068ADC0_1*)pLocal16);
    for (; pLocal17 != pLocal18; pLocal17 = (Object_1409624A0_6*)(&pLocal17->n8C))
    {
        Object_1409624A0_7* pLocal19 = (Object_1409624A0_7*)pLocal17;
        pLocal19->n20 = sub_0000000140F449C0(Object_140384160(&pLocal19->n00));
    }
}
