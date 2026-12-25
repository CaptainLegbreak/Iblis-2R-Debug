// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EB42D0;
struct Object_143EB27E0;
struct Object_143EB27E0_1;
struct Object_143EB27E0_2;
struct Object_143EB27E0_3;
struct Object_143EB27E0_4;
struct Object_143EB27E0_5;
struct Object_143EB27E0_6;
struct Object_143EB27E0_7;
struct Object_143EB27E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_143EB27E0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_143EB27E0_2
{
    long long _unk0x00[4];
};
struct Object_143EB27E0_3
{
    char _unk0x00[0x5];
    unsigned char n05;                  // 0x05
};
struct Object_143EB27E0_4
{
    char _unk0x00[0x5];
    unsigned char n05;                  // 0x05
};
struct Object_143EB27E0_5
{
    Object_143EB27E0_7* p00;            // 0x00
};
struct Object_143EB27E0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_143EB27E0_7
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void* sub_00000001403A6390(void*, void*, unsigned long long);   // 0x00000001403A6390
void* sub_0000000140539030(long long, long long);   // 0x0000000140539030
int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20
int CodecGetRunBits(void*);   // 0x0000000143EB2760
void* sub_0000000143EB42D0(void*, Object_143EB42D0*, unsigned long long);   // 0x0000000143EB42D0

// 0x0000000143EB27E0
void CODEC_DecodeCell(Object_143EB27E0_1* pArg1, void* pArg2, Object_143EB27E0* pArg3, void* pArg4, Object_143EB27E0_5* pArg5)
{
    if (pArg4 && pArg3->p00 && BITMANIP_Read(pArg4, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 452))
    {
        if (pArg1->n14 != pArg3->n14 || pArg1->n18 != pArg3->n18)
        {
            void* pLocal1 = pArg1->p08;
            int nLocal2 = 0;
            for (; nLocal2 < pArg1->n18; ++nLocal2, pLocal1 = &((char*)pLocal1)[pArg1->n10])
            {
                sub_0000000140539030((long long)pLocal1, (long long)pArg1->n14);
            }
        }
        else
        {
            if (pArg1->p08 != pArg3->p08)
            {
                Object_143EB27E0_2 tLocal4;
                Object_143EB27E0_3* pLocal3 = (Object_143EB27E0_3*)(&tLocal4);
                Object_143EB27E0_4* pLocal5 = (Object_143EB27E0_4*)pArg3->p08;
                int nLocal6 = 0;
                for (; nLocal6 < pArg1->n18; ++nLocal6, pLocal3 = (Object_143EB27E0_3*)(&pLocal3->n05), pLocal5 = (Object_143EB27E0_4*)(&((char*)pLocal5)[pArg3->n10]))
                {
                    sub_00000001403A6390(pLocal3, pLocal5, (void*)(long long)pArg1->n14);
                }
                pLocal3 = (Object_143EB27E0_3*)pArg1->p08;
                pLocal5 = (Object_143EB27E0_4*)(&tLocal4);
                nLocal6 = 0;
                for (; nLocal6 < pArg1->n18; ++nLocal6, pLocal3 = (Object_143EB27E0_3*)(&((char*)pLocal3)[pArg1->n10]), pLocal5 = (Object_143EB27E0_4*)(&pLocal5->n05))
                {
                    sub_00000001403A6390(pLocal3, pLocal5, (void*)(long long)pArg1->n14);
                }
            }
        }
        return;
    }
    void* pLocal7 = pArg1->p08;
    unsigned int nLocal8 = CodecGetRunBits(pArg1->p00);
    if (!nLocal8)
    {
        unsigned char nLocal9 = ((unsigned char*)pArg5->p00)[0];
        int nLocal10 = 0;
        for (; nLocal10 < pArg1->n18; ++nLocal10, pLocal7 = &((char*)pLocal7)[pArg1->n10])
        {
            sub_0000000143EB42D0(pLocal7, (Object_143EB42D0*)(&nLocal9), (long long)pArg1->n14);
        }
    }
    else
    {
        int nLocal11 = 0;
        for (; nLocal11 < pArg1->n18; ++nLocal11, pLocal7 = &((char*)pLocal7)[pArg1->n10])
        {
            int nLocal12 = 0;
            for (; nLocal12 < pArg1->n14; ++nLocal12)
            {
                void* pLocal13 = pArg5->p00;
                unsigned long long nLocal14 = (long long)BITMANIP_Read(pArg2, (void*)(unsigned long long)nLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 494);
                ((unsigned char*)pLocal7)[nLocal12] = ((Object_143EB27E0_6*)((char*)pLocal13 + nLocal14))->n00;
            }
        }
    }
    pArg5->p00 = (Object_143EB27E0_7*)(&pArg5->p00->n04);
}
