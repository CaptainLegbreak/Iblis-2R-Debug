// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_1415C0300;
struct Object_1415C38D0_1;
struct Object_1415C38D0_2;
struct Object_1415BC0A0;
struct Object_1415BC0A0_1;
struct Object_1415BC0A0_2;
struct Object_1415BC0A0_3;
struct Object_1415BC0A0_4;
struct Object_1415BC0A0_5;
struct Object_1415BC0A0_6;
struct Object_1415BC0A0
{
    char _unk0x00[0xC3A90];
    unsigned char nC3A90;               // 0xC3A90
    char _unk0xC3A91[0x2F];
    unsigned char nC3AC0;               // 0xC3AC0
};
struct Object_1415BC0A0_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x4];
};
struct Object_1415BC0A0_2
{
    void* p00;                          // 0x00
};
struct Object_1415BC0A0_3
{
    void* p00;                          // 0x00
};
struct Object_1415BC0A0_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1415BC0A0_5
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
};
struct Object_1415BC0A0_6
{
    long long _unk0x00[5];
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void sub_00000001415BBA50(void*, void*);   // 0x00000001415BBA50
bool sub_00000001415BE420(void*, int*);   // 0x00000001415BE420
void* sub_00000001415C0300(Object_1415C0300*, void*, void*, void*);   // 0x00000001415C0300
void* sub_00000001415C2C70(void*, void*);   // 0x00000001415C2C70
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
bool sub_00000001415C2E50(void*, void*);   // 0x00000001415C2E50
void* sub_00000001415C3250(void*);   // 0x00000001415C3250
void sub_00000001415C3720(void*, void*, int);   // 0x00000001415C3720
void* sub_00000001415C38D0(Object_1415C38D0_1*, Object_1415C38D0_2*, int);   // 0x00000001415C38D0
void* sub_00000001415C50F0(void*);   // 0x00000001415C50F0
void* sub_00000001415C51F0(void*, void*);   // 0x00000001415C51F0
void* sub_00000001415C77A0(void*, void*);   // 0x00000001415C77A0
void* sub_00000001415CA870(void*);   // 0x00000001415CA870
void* sub_00000001415CB720(void*);   // 0x00000001415CB720
bool sub_0000000143C63400(void*, void*);   // 0x0000000143C63400

// 0x00000001415BC0A0
float sub_00000001415BC0A0(Object_1415BC0A0* pArg1, unsigned char nArg2)
{
    if (!sub_00000001415BE420(pArg1, (int*)(&pArg1->nC3AC0)) && sub_00000001415CB720(&pArg1->nC3A90) > (void*)1)
    {
        Object_1415BC0A0_1 tLocal1;
        sub_00000001404AAC70((Object_1404AAC70*)(&tLocal1), (Object_1404AAC70_1*)(&pArg1->nC3AC0));
        Object_1415BC0A0_5 tLocal13;
        if (nArg2)
        {
            void* pLocal2 = &pArg1->nC3AC0;
            if (sub_0000000143C63400(pLocal2, sub_00000001415CA870(&pArg1->nC3A90)))
            {
                sub_00000001415C2CC0(&tLocal1, sub_00000001415C50F0(&pArg1->nC3A90));
            }
            else
            {
                void* pLocal3 = &pArg1->nC3A90;
                void* pLocal5;
                void* pLocal4 = ((Object_1415BC0A0_2*)sub_00000001415C77A0(pLocal3, &pLocal5))->p00;
                void* pLocal6 = &pArg1->nC3A90;
                void* pLocal8;
                void* pLocal7 = ((Object_1415BC0A0_3*)sub_00000001415C51F0(pLocal6, &pLocal8))->p00;
                void* pLocal9;
                sub_00000001415C0300((Object_1415C0300*)(&pLocal9), pLocal7, pLocal4, &pArg1->nC3AC0);
                void* pLocal10 = &pArg1->nC3A90;
                void* pLocal11;
                if (sub_00000001415C2E50(&pLocal9, sub_00000001415C77A0(pLocal10, &pLocal11)))
                {
                    void* pLocal12;
                    sub_00000001415C38D0((Object_1415C38D0_1*)(&pLocal9), (Object_1415C38D0_2*)(&pLocal12), 0);
                    tLocal1.n30 = ((Object_1415BC0A0_4*)sub_00000001415C3250(&pLocal9))->n00;
                    D2Value1414FAA90Strc(&tLocal13, &((Object_1415BC0A0_4*)sub_00000001415C3250(&pLocal9))->n08);
                    sub_00000001415C2C70(&tLocal1, &tLocal1.n30);
                    sub_0000000140356AD0(&tLocal1.n30);
                }
            }
        }
        else
        {
            void* pLocal14 = &pArg1->nC3AC0;
            if (sub_0000000143C63400(pLocal14, sub_00000001415C50F0(&pArg1->nC3A90)))
            {
                sub_00000001415C2CC0(&tLocal1, sub_00000001415CA870(&pArg1->nC3A90));
            }
            else
            {
                void* pLocal15 = &pArg1->nC3A90;
                void* pLocal17;
                void* pLocal16 = ((Object_1415BC0A0_2*)sub_00000001415C77A0(pLocal15, &pLocal17))->p00;
                void* pLocal18 = &pArg1->nC3A90;
                void* pLocal20;
                void* pLocal19 = ((Object_1415BC0A0_3*)sub_00000001415C51F0(pLocal18, &pLocal20))->p00;
                void* pLocal21;
                sub_00000001415C0300((Object_1415C0300*)(&pLocal21), pLocal19, pLocal16, &pArg1->nC3AC0);
                void* pLocal22 = &pArg1->nC3A90;
                void* pLocal23;
                if (sub_00000001415C2E50(&pLocal21, sub_00000001415C77A0(pLocal22, &pLocal23)))
                {
                    void* pLocal24;
                    sub_00000001415C3720(&pLocal21, &pLocal24, 0);
                    tLocal13.n28 = ((Object_1415BC0A0_4*)sub_00000001415C3250(&pLocal21))->n00;
                    Object_1415BC0A0_6 tLocal25;
                    D2Value1414FAA90Strc(&tLocal25, &((Object_1415BC0A0_4*)sub_00000001415C3250(&pLocal21))->n08);
                    sub_00000001415C2C70(&tLocal1, &tLocal13.n28);
                    sub_0000000140356AD0(&tLocal13.n28);
                }
            }
        }
        sub_00000001415BBA50(pArg1, &tLocal1);
        return sub_0000000140356AD0(&tLocal1);
    }
}
