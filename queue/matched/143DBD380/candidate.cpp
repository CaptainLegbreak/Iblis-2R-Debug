// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DBD380;
struct Object_143DBD380_1;
struct Object_143DBD380_2;
struct Object_143DBD380_3;
struct Object_143DBD380_4;
struct Object_143DBD380_5;
struct Object_143DBD380_6;
struct Object_143DBD380_7;
struct Object_143DBD380_8;
struct Object_143DBD380_8
{
    char _unk0x00[0x28];
};
struct Object_143DBD380_7
{
    void* _unk0x00[6];
};
struct Object_143DBD380_6
{
    char _unk0x00[0x28];
};
struct Object_143DBD380_5
{
    void* _unk0x00[5];
};
struct Object_143DBD380_4
{
    char _unk0x00[0x38];
};
struct Object_143DBD380_3
{
    char _unk0x00[0x20];
};
struct Object_143DBD380_2
{
    void* _unk0x00[2];
};
struct Object_143DBD380_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x50C9AF];
    unsigned char n50CAA0;                  // 0x50CAA0
};
struct Object_143DBD380
{
    Object_143DBD380_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
void* sub_0000000142D8D7A0(void*, void*);   // 0x0000000142D8D7A0
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_0000000143D1A500(void*, void*);   // 0x0000000143D1A500
void sub_0000000143D1AAE0(void*);   // 0x0000000143D1AAE0
void* sub_0000000143D1B720(void*, void*);   // 0x0000000143D1B720
bool sub_0000000143D1C7D0(void*, void*, void*, void*);   // 0x0000000143D1C7D0
void* sub_0000000143D3DB80(void*, void*);   // 0x0000000143D3DB80
void sub_0000000143D41030(void*);   // 0x0000000143D41030
void* sub_0000000143DBEC60(void*);   // 0x0000000143DBEC60
bool sub_0000000143DC2160(void*, void*);   // 0x0000000143DC2160
void* sub_0000000143DC3CD0(void*);   // 0x0000000143DC3CD0
void* sub_0000000143DC3FA0(void*);   // 0x0000000143DC3FA0
void* sub_0000000143DC40F0(void*);   // 0x0000000143DC40F0
void* sub_0000000143DC4130(void*, void*);   // 0x0000000143DC4130
void sub_0000000143DC4910(void*, void*);   // 0x0000000143DC4910
bool sub_0000000144A005C0(void*);   // 0x0000000144A005C0
void sub_0000000144A00A80(void*, void*, void*);   // 0x0000000144A00A80
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void* sub_0000000144C86220(void*);   // 0x0000000144C86220
void sub_0000000144C86280(void*);   // 0x0000000144C86280

// 0x0000000143DBD380
void sub_0000000143DBD380(Object_143DBD380* pArg1)
{
    if (pArg1->p00)
    {
        Object_143DBD380_2 tLocal1;
        sub_0000000142D8D7A0(&tLocal1, &pArg1->n08);
        Object_143DBD380_3 tLocal2;
        sub_0000000144B4B120(&tLocal2);
        Object_143DBD380_4 tLocal3;
        sub_0000000144C86220(&tLocal3);
        void* pLocal4 = &pArg1->p00->nF0;
        Object_143DBD380_5 tLocal5;
        sub_0000000143D1B720(pLocal4, &tLocal5);
        Object_143DBD380_6* pLocal6 = (Object_143DBD380_6*)sub_0000000143DC3FA0(&pArg1->n10);
        while ((void*)pLocal6 != (void*)sub_0000000143DC40F0(&pArg1->n10))
        {
            void* pLocal7 = &pArg1->p00->nF0;
            Object_143DBD380_7 tLocal8;
            void* pLocal9 = sub_0000000143C7A790(&tLocal8, 0);
            bool bLocal10 = sub_0000000143D1C7D0(pLocal7, pLocal6, &tLocal2, pLocal9);
            sub_0000000143C7C260(&tLocal8);
            if (bLocal10)
            {
                if (sub_0000000143DC2160(&tLocal2, sub_0000000143C84C70(&pArg1->p00->n50CAA0)))
                {
                    void* pLocal11 = sub_0000000143DC3CD0(&tLocal3);
                    if (pLocal11)
                        sub_0000000143DC4910(pLocal11, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&tLocal2));
                    sub_0000000143D1A500(&tLocal5, pLocal6);
                }
                void* pLocal12 = &pArg1->n10;
                pLocal6 = (Object_143DBD380_6*)sub_0000000143DC4130(pLocal12, pLocal6);
            }
            else
                ++pLocal6;
        }
        sub_0000000143D1AAE0(&tLocal5);
        void* pLocal13 = sub_0000000143DBEC60(pArg1->p00);
        if (sub_0000000144A005C0(pLocal13))
        {
            Object_143DBD380_8 tLocal14;
            sub_0000000143D3DB80(&tLocal14, nullptr);
            sub_0000000144A00A80(pLocal13, &tLocal3, &tLocal14);
            sub_0000000140C8B890(&tLocal14);
        }
        sub_0000000143D41030(&tLocal5);
        sub_0000000144C86280(&tLocal3);
        sub_0000000144B4B170(&tLocal2);
        sub_000000014101E2A0(&tLocal1);
    }
}
