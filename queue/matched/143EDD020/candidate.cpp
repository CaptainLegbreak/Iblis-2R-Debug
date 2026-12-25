// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EDD020;
struct Object_143EDD020_1;
struct Object_143EDD020_10;
struct Object_143EDD020_11;
struct Object_143EDD020_2;
struct Object_143EDD020_3;
struct Object_143EDD020_4;
struct Object_143EDD020_5;
struct Object_143EDD020_6;
struct Object_143EDD020_7;
struct Object_143EDD020_8;
struct Object_143EDD020_9;
struct Object_143EDD020_11
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDD020_10
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDD020_9
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDD020_8
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143EDD020_7
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_143EDD020_6
{
    void* _unk0x00[3];
};
struct Object_143EDD020_5
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_143EDD020_4
{
    void* _unk0x00[3];
};
struct Object_143EDD020_3
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDD020_2
{
    char _unk0x00[0x8];
};
struct Object_143EDD020_1
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_143EDD020
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_0000000140366F00(void*);   // 0x0000000140366F00
bool sub_0000000140561820(void*);   // 0x0000000140561820
bool sub_00000001406B9A50(void*);   // 0x00000001406B9A50
void* sub_0000000140873E90(void*);   // 0x0000000140873E90
void* sub_0000000141633C00(void*);   // 0x0000000141633C00
void sub_0000000142A48110(void*, int);   // 0x0000000142A48110
void* sub_0000000142A48200(void*, void*);   // 0x0000000142A48200
void* sub_0000000143C7D7D0(void*);   // 0x0000000143C7D7D0
void sub_0000000143EDD360(void*);   // 0x0000000143EDD360
bool sub_0000000143EE0930(void*, void*);   // 0x0000000143EE0930
void* sub_0000000143EE0980(void*, void*);   // 0x0000000143EE0980
bool sub_0000000143EE3250(void*, void*);   // 0x0000000143EE3250
void* sub_0000000143EE3440(void*);   // 0x0000000143EE3440
void* sub_0000000143EE3470(void*);   // 0x0000000143EE3470
bool sub_0000000143EE4EE0(void*);   // 0x0000000143EE4EE0
void* sub_0000000143EE5800(void*);   // 0x0000000143EE5800
void* sub_0000000143EE5990(void*, void*);   // 0x0000000143EE5990
void* sub_0000000143EE5A00(void*);   // 0x0000000143EE5A00
void* sub_0000000143EE5A30(void*, void*, void*);   // 0x0000000143EE5A30

// 0x0000000143EDD020
void sub_0000000143EDD020(Object_143EDD020_1* pArg1, void* pArg2)
{
    Object_143EDD020* pLocal1 = (Object_143EDD020*)sub_0000000143EE0980(pArg1, sub_0000000141633C00(pArg2));
    if (pLocal1)
    {
        void* pLocal2 = &pArg1->n180;
        Object_143EDD020_2* pLocal3 = (Object_143EDD020_2*)sub_0000000143EE5800(pLocal2);
        for (Object_143EDD020_2* pLocal4 = (Object_143EDD020_2*)sub_0000000143EE5A00(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_143EDD020_2* pLocal5 = pLocal3;
            if (sub_0000000143EE0930(pLocal5, nullptr))
                continue;
            if (!((Object_143EDD020_3*)sub_0000000143EE3470(pLocal5))->p90)
                continue;
            void* pLocal6 = &pLocal1->n10;
            Object_143EDD020_4 tLocal7;
            sub_0000000143EE5A30(pLocal6, &tLocal7, &((Object_143EDD020_5*)sub_0000000143EE3470(pLocal5))->n98);
            void* pLocal8 = &pLocal1->n10;
            Object_143EDD020_6 tLocal9;
            if (sub_0000000143EE3250(&tLocal7, sub_0000000143EE5990(pLocal8, &tLocal9)))
                continue;
            Object_143EDD020_7* pLocal10 = (Object_143EDD020_7*)(&((Object_143EDD020_8*)sub_0000000143EE3440(&tLocal7))->n28);
            if (sub_0000000143EE4EE0(((Object_143EDD020_9*)sub_0000000143EE3470(pLocal5))->p90))
            {
                if (sub_00000001406B9A50(&pLocal10->n08))
                {
                    void* pLocal11 = ((Object_143EDD020_10*)sub_0000000143EE3470(pLocal5))->p90;
                    void* pLocal12 = sub_0000000143C7D7D0(&pLocal10->n08);
                    sub_0000000142A48200(pLocal11, pLocal12);
                }
            }
            else if (sub_0000000140561820(&pLocal10->n00))
            {
                void* pLocal13 = ((Object_143EDD020_11*)sub_0000000143EE3470(pLocal5))->p90;
                int nLocal14 = *(int*)sub_0000000140873E90(&pLocal10->n00);
                sub_0000000142A48110(pLocal13, nLocal14);
            }
        }
        sub_0000000143EDD360(pArg1);
    }
    sub_0000000140366F00(pArg2);
}
