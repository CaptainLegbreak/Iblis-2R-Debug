// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DAADE0;
struct Object_143DAADE0_1;
struct Object_143DAADE0_2;
struct Object_143DAADE0_2
{
    void* _unk0x00[4];
};
struct Object_143DAADE0_1
{
    char _unk0x00[0x50CBF8];
    unsigned char n50CBF8;                  // 0x50CBF8
    char _unk0x50CBF9[0xD7];
    unsigned char n50CCD0;                  // 0x50CCD0
    char _unk0x50CCD1[0x7];
    unsigned char n50CCD8;                  // 0x50CCD8
    char _unk0x50CCD9[0x17];
    unsigned char n50CCF0;                  // 0x50CCF0
    char _unk0x50CCF1[0x17];
    unsigned char n50CD08;                  // 0x50CD08
};
struct Object_143DAADE0
{
    void* _unk0x00[2];
};

void* sub_00000001403B5600(void*);   // 0x00000001403B5600
void* sub_00000001403B63D0(void*, void*);   // 0x00000001403B63D0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_000000014040D750(void*);   // 0x000000014040D750
void sub_000000014040E330(void*);   // 0x000000014040E330
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
int sub_0000000142A21ED0(void*, int);   // 0x0000000142A21ED0
void* sub_0000000142D8D7A0(void*, void*);   // 0x0000000142D8D7A0
void* sub_0000000143DB6080(void*);   // 0x0000000143DB6080
void* sub_0000000143DB7790(void*, void*, void*, void*);   // 0x0000000143DB7790
void* sub_0000000143DB8770(void*, void*);   // 0x0000000143DB8770
void* sub_0000000143DB8880(void*, void*);   // 0x0000000143DB8880
bool sub_0000000143DBB630(void*, void*, int, int);   // 0x0000000143DBB630

// 0x0000000143DAADE0
void sub_0000000143DAADE0(Object_143DAADE0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143DAADE0 tLocal1;
    sub_0000000142D8D7A0(&tLocal1, &pArg1->n50CCD0);
    int nLocal2 = 3;
    void* pLocal3 = &pArg1->n50CBF8;
    if (sub_0000000143DBB630(pLocal3, &nLocal2, -1, 5))
    {
        sub_00000001403B63D0(&pArg1->n50CCD8, sub_00000001403B5600(pArg2));
        unsigned char nLocal4;
        void* pLocal5 = sub_000000014040D750(&nLocal4);
        unsigned char nLocal6 = 0;
        void* pLocal7 = sub_00000001403B8000(&pArg1->n50CCD8);
        Object_143DAADE0_2 tLocal8;
        sub_0000000143DB8880(&pArg1->n50CCF0, sub_0000000143DB7790(&tLocal8, pLocal7, &nLocal6, pLocal5));
        sub_000000014040E330(&tLocal8);
        sub_0000000143DB8770(&pArg1->n50CD08, sub_0000000143DB6080(pArg3));
        sub_0000000142A21ED0(&pArg1->n50CBF8, 4);
    }
    sub_000000014101E2A0(&tLocal1);
}
