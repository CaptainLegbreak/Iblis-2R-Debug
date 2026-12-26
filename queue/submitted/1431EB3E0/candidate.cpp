

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405393D0;
struct Object_1431EB3E0;
struct Object_1431EB3E0_1;
struct Object_1431EB3E0_2;
struct Object_1431EB3E0_3;
struct Object_1431EB3E0
{
    void* _unk0x00[3];
};
struct Object_1431EB3E0_1
{
};
struct Object_1431EB3E0_2
{
    unsigned short _unk0x00;
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_1431EB3E0_3
{
    float f00;                          // 0x00
};

struct E_14351A280_120
{
    ~E_14351A280_120();   // 0x00000001403871B0
    void* _unk0x00[1];
};
void* Extra3_1419A3A30(void*);   // 0x0000000140383E30
void* sub_0000000140504B80(void*, void*);   // 0x0000000140504B80
void* sub_00000001405393D0(Object_1405393D0*, unsigned long long, void*);   // 0x00000001405393D0
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0
float sub_00000001431F2550(unsigned short*);   // 0x00000001431F2550
bool sub_00000001431F3270(void*, float, float);   // 0x00000001431F3270
// iblis: differs the caller takes one byte

// 0x00000001431EB3E0
void* sub_00000001431EB3E0(void* pArg1, unsigned int nArg2, unsigned int nArg3, int nArg4, int nArg5, void* pArg6)
{
    Object_1431EB3E0 tLocal1;
    unsigned char nLocal2;
    sub_00000001405393D0((Object_1405393D0*)(&tLocal1), (unsigned long long)(nArg2 * nArg3 * nArg5), Extra3_1419A3A30(&nLocal2));
    Object_1431EB3E0_1 tLocal14 = {};
    unsigned int nLocal3 = 0;
    for (; nLocal3 < nArg3; ++nLocal3)
    {
        auto xTmp52 = (char*)pArg6;
        void* pLocal4 = &(xTmp52)[nLocal3 * nArg4];
        void* pLocal5 = sub_0000000140AEC9F0(&tLocal1, (void*)(unsigned long long)(nLocal3 * nArg2 * nArg5));
        unsigned int nLocal6 = 0;
        for (; nLocal6 < nArg2; ++nLocal6)
        {
            Object_1431EB3E0_2 tLocal7;
            *(long long*)((char*)&tLocal7 + 0) = ((long long*)pLocal4)[nLocal6];
            float fLocal8 = sub_00000001431F2550((unsigned short*)(&tLocal7));
            float fLocal9 = sub_00000001431F2550((unsigned short*)(&tLocal7.n02));
            float fLocal10 = sub_00000001431F2550((unsigned short*)(&tLocal7.n04));
            float fLocal11 = ((Object_1431EB3E0_3*)sub_0000000140547790(&fLocal8, (float*)sub_0000000140547790(&fLocal9, &fLocal10)))->f00;
            float fLocal12 = 1.0f;
            float fLocal13 = ((Object_1431EB3E0_3*)sub_0000000140547790(&fLocal11, &fLocal12))->f00;
            ((unsigned char*)pLocal5)[nLocal6 * 3] = (unsigned char)sub_00000001431F3270(&tLocal14, fLocal8, fLocal13);
            ((unsigned char*)pLocal5)[nLocal6 * 3 + 1] = (unsigned char)sub_00000001431F3270(&tLocal14, fLocal9, fLocal13);
            ((unsigned char*)pLocal5)[nLocal6 * 3 + 2] = (unsigned char)sub_00000001431F3270(&tLocal14, fLocal10, fLocal13);
        }
    }
    sub_0000000140504B80(pArg1, &tLocal1);
    ((E_14351A280_120*)(&tLocal1))->E_14351A280_120::~E_14351A280_120();
    return pArg1;
}
