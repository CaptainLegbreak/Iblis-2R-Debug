// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2DataTablesStrc;
struct Element_1409C4DE0;
struct Object_1403558F0;
struct Object_1409C23C0;
struct Object_1409C23C0_1;
struct Streamer;
struct Object_1409B5A50;
struct Object_1409B5A50_1;
struct Object_1409B5A50_2;
struct Object_1409B5A50_3;
struct Object_1409B5A50_4;
struct Object_1409B5A50
{
    char _unk0x00[0x1878];
    unsigned char n1878;                // 0x1878
    char _unk0x1879[0x8F];
    unsigned char n1908;                // 0x1908
};
struct Object_1409B5A50_1
{
    char a00[32][60];                   // 0x00
};
struct Object_1409B5A50_2
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[22];
    unsigned char nD0;                  // 0xD0
    unsigned char _unk0xD1;
    unsigned short _unk0xD2;
    int _unk0xD4;
    unsigned char nD8;                  // 0xD8
    unsigned char _unk0xD9;
    unsigned short _unk0xDA;
    int _unk0xDC;
    void* _unk0xE0[13];
};
struct Object_1409B5A50_3
{
    long long _unk0x00[24];
};
struct Object_1409B5A50_4
{
    char _unk0x00[0x2000];
    unsigned char n2000;                // 0x2000
};

struct Object_1409CD430_1
{
    void sub_00000001409CFD00(void*);   // 0x00000001409CFD00
    void* _unk0x00[1];
};
struct Vector_1409C4DE0
{
    Element_1409C4DE0& operator[](unsigned long long);   // 0x00000001409C4DE0
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409B9790(void*, void*);   // 0x00000001409B9790
void* sub_00000001409C23C0(Object_1409C23C0*, void*, Object_1409C23C0_1*);   // 0x00000001409C23C0
void sub_00000001409C4020(void*);   // 0x00000001409C4020
void* sub_00000001409CC780(void*);   // 0x00000001409CC780
void* sub_00000001409D1250(void*);   // 0x00000001409D1250
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
extern "C" int strcmp(const char*, const char*);

// 0x00000001409B5A50
void sub_00000001409B5A50(unsigned char nArg1)
{
    Object_1409B5A50* pLocal1 = (Object_1409B5A50*)DataTablesGetInstance(nArg1);
    void* pLocal2 = &pLocal1->n1908;
    ((Object_1409CD430_1*)pLocal2)->sub_00000001409CFD00((void*)((long long)sub_00000001409D1250(&pLocal1->n1878) * 32));
    Object_1409B5A50_4* pLocal3 = (Object_1409B5A50_4*)sub_00000001409CC780(&pLocal1->n1908);
    unsigned long long nLocal4 = 0;
    for (; (void*)nLocal4 < sub_00000001409D1250(&pLocal1->n1878); ++nLocal4)
    {
        int nLocal5 = 0;
        for (; nLocal5 < 32; ++nLocal5)
        {
            void* pLocal6 = &pLocal1->n1878;
            if (!strcmp(((Object_1409B5A50_1*)&((Vector_1409C4DE0*)pLocal6)->operator[](nLocal4))->a00[nLocal5], "0"))
            {
                break;
            }
            void* pLocal7 = &pLocal1->n1878;
            Object_1409B5A50_2 tLocal8;
            sub_00000001403558F0((Object_1403558F0*)(&tLocal8.n18), ((Object_1409B5A50_1*)&((Vector_1409C4DE0*)pLocal7)->operator[](nLocal4))->a00[nLocal5]);
            tLocal8.nD0 = 0;
            Object_1409B5A50_3 tLocal9;
            sub_00000001409B9790(&tLocal8.nD8, sub_00000001409C23C0((Object_1409C23C0*)(&tLocal9), &tLocal8.n18, (Object_1409C23C0_1*)(&pLocal3)));
            sub_00000001409C4020(&tLocal9);
            void* pLocal10 = sub_00000001419855E0();
            sub_0000000141985900((Streamer*)pLocal10, &tLocal8, &tLocal8.n18, 1);
            ReleaseBuffer(*(Buffer*)(&tLocal8));
            ((Object_141321170_1404270D0*)(&tLocal8.n18))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        }
        pLocal3 = (Object_1409B5A50_4*)(&pLocal3->n2000);
    }
}
