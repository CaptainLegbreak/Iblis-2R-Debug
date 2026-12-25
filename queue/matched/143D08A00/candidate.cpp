// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D08A00;
struct Object_143D08A00_1;
struct Object_143D08A00_2;
struct Object_143D08A00_2
{
    void* p00;                              // 0x00
};
struct Object_143D08A00_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143D08A00
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2E57];
    void* p2ED0;                            // 0x2ED0
};

void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
void* sub_00000001419A0DB0(void*, void*);   // 0x00000001419A0DB0
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143CAFAD0(void*);   // 0x0000000143CAFAD0
int sub_0000000143CAFAF0(void*);   // 0x0000000143CAFAF0
void sub_0000000143D08C20(void*);   // 0x0000000143D08C20
bool sub_0000000143D09470(void*, void*);   // 0x0000000143D09470
void* sub_0000000143D0A970(void*, void*);   // 0x0000000143D0A970
void* sub_0000000143D0AE90(void*);   // 0x0000000143D0AE90
void* sub_0000000143D0B390(void*);   // 0x0000000143D0B390
void* sub_0000000143D0B430(void*);   // 0x0000000143D0B430
void* sub_0000000143D0B480(void*);   // 0x0000000143D0B480
void sub_0000000143D0B6F0(void*);   // 0x0000000143D0B6F0

// 0x0000000143D08A00
void sub_0000000143D08A00(Object_143D08A00* pArg1)
{
    if (pArg1->n00 != 0)
    {
        if (pArg1->n00 == 1)
        {
            if (pArg1->p2ED0 != sub_0000000143D0B480(sub_0000000143D0AE90(&pArg1->n38)) && sub_0000000143D0B480(sub_0000000143D0AE90(&pArg1->n38)) > nullptr)
            {
                void* pLocal1 = (void*)sub_0000000143794CB0();
                pArg1->p28 = pLocal1;
                pArg1->p2ED0 = sub_0000000143D0B480(sub_0000000143D0AE90(&pArg1->n38));
                void* pLocal2 = sub_0000000143D0B390(sub_0000000143D0AE90(&pArg1->n38));
                if (!pLocal2)
                    sub_0000000143D0A970(&pArg1->n78, &((Object_143D08A00_1*)sub_0000000143D0B430(sub_0000000143D0AE90(&pArg1->n38)))->n30);
                else
                {
                    sub_0000000143D0B6F0(&pArg1->n78);
                    if (sub_0000000143CAFAD0(pLocal2) == 6 && sub_0000000143CAFAF0(pLocal2) == 8)
                    {
                        void* pLocal3 = (void*)sub_0000000143794CB0();
                        void* pLocal4 = sub_00000001419A0DB0(pLocal3, pArg1->p18);
                        pArg1->p30 = pLocal4;
                        pArg1->n00 = 2;
                    }
                }
            }
            return;
        }
        if (pArg1->n00 == 2)
        {
            void* pLocal5 = (void*)sub_0000000143794CB0();
            void* pLocal6 = sub_0000000140419150(pLocal5, pArg1->p28);
            if (sub_0000000140755210((long long)pLocal6, pArg1->n08) || pArg1->p30 > nullptr && sub_0000000143D09470(pLocal5, pArg1->p30))
            {
                Object_143D08A00_2 tLocal7 = {};
                pArg1->p30 = tLocal7.p00;
                sub_0000000143D08C20(pArg1);
            }
        }
    }
}
