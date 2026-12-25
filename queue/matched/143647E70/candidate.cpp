// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143647E70;
struct Object_143647E70_1;
struct Object_143647E70_2;
struct Object_143647E70_3;
struct Object_143647E70_3
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_143647E70_2
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    char _unk0x30[0x10];
    long long n40;                          // 0x40
    long long n48;                          // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0x2F];
    unsigned char n80;                      // 0x80
};
struct Object_143647E70_1
{
    void* _unk0x00[2];
};
struct Object_143647E70
{
    char _unk0x00[0x9];
};

void* sub_0000000140352640(void*, void*);   // 0x0000000140352640
int sub_000000014364A6E0(void*, void*);   // 0x000000014364A6E0
void sub_000000014364A9C0(void*, void*);   // 0x000000014364A9C0
void* sub_000000014364B3E0(void*, void*);   // 0x000000014364B3E0
bool sub_000000014364C8B0(void*, void*);   // 0x000000014364C8B0
void* sub_000000014364D3E0(void*);   // 0x000000014364D3E0
void* sub_000000014364DAC0(void*, void*);   // 0x000000014364DAC0
void sub_000000014364DC50(void*);   // 0x000000014364DC50
bool sub_000000014364E4B0(void*);   // 0x000000014364E4B0

// 0x0000000143647E70
void sub_0000000143647E70(Object_143647E70_2* pArg1, void* pArg2, int nArg3)
{
    Object_143647E70 tLocal1;
    Object_143647E70_1 tLocal2;
    tLocal1 = *(Object_143647E70*)sub_000000014364B3E0(&tLocal2, pArg2);
    void* pLocal3;
    sub_000000014364DAC0(&pLocal3, &pArg1->n80);
    if (!sub_000000014364E4B0(pArg1))
    {
        sub_000000014364DC50(&pLocal3);
        return;
    }
    void* pLocal4 = &pArg1->n50;
    if (sub_000000014364C8B0(pLocal4, &tLocal1))
        sub_000000014364A9C0(pArg1, &tLocal1);
    else
    {
        sub_000000014364A6E0(pArg1, &tLocal1);
        pArg1->n40 = (unsigned long long)(unsigned int)nArg3 + pArg1->n40;
        void* pLocal5 = (void*)(unsigned long long)(unsigned int)nArg3;
        long long nLocal6 = *(long long*)sub_0000000140352640(&pArg1->n48, &pLocal5);
        long long nLocal7 = pArg1->n48;
        pArg1->n48 = nLocal7 - nLocal6;
        Object_143647E70_3* pLocal8 = (Object_143647E70_3*)sub_000000014364D3E0(pArg1->p28);
        pLocal8->n03 = 0;
    }
    sub_000000014364DC50(&pLocal3);
}
