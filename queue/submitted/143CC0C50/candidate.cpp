// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC0C50;
struct Object_143CC0C50_1;
struct Object_143CC0C50_2;
struct Object_143CC0C50_3;
struct Object_143CC0C50_4;
struct Object_143CC0C50_5;
struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_143CC0C50_5
{
    char _unk0x00[0x28];
};
struct Object_143CC0C50_4
{
    void* _unk0x00[6];
};
struct Object_143CC0C50_3
{
    char _unk0x00[0x28];
};
struct Object_143CC0C50_2
{
    void* _unk0x00[6];
};
struct Object_143CC0C50_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143CC0C50
{
    char _unk0x00[0x30];
};

void sub_0000000143CB95D0(void*, void*, void*);   // 0x0000000143CB95D0
void sub_0000000143CB9680(void*, void*, void*, void*);   // 0x0000000143CB9680
void* sub_0000000143CBBF10(void*, void*);   // 0x0000000143CBBF10
void* sub_0000000143CBEB90(void*, void*);   // 0x0000000143CBEB90
void* sub_0000000143CBEBF0(void*, void*, void*);   // 0x0000000143CBEBF0
float sub_0000000143CBF9B0(void*);   // 0x0000000143CBF9B0
void sub_0000000143CBFE20(void*);   // 0x0000000143CBFE20
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240

// 0x0000000143CC0C50
void sub_0000000143CC0C50(Object_143CC0C50_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143CC0C50 tLocal1;
    sub_0000000143CBEBF0(&tLocal1, pArg1->p00, &pArg1->n08);
    if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
    {
        void* pLocal2 = pArg1->p00;
        Object_143CC0C50_2 tLocal3;
        Object_143CC0C50_2* pLocal4 = &tLocal3;
        Object_143CC0C50_3 tLocal5;
        sub_0000000143CBBF10(&tLocal5, sub_0000000143CBEB90(pLocal4, &tLocal1));
        void* pLocal6 = sub_0000000143CC3240((Object_143CC3240*)(&pArg2));
        sub_0000000143CB9680(pLocal2, pLocal6, (void*)"[INTERNAL] GenericResource - RPC error", &tLocal5);
        sub_0000000143CBFE20(&tLocal5);
        sub_0000000143CBF9B0(&tLocal1);
        return;
    }
    void* pLocal7 = pArg1->p00;
    Object_143CC0C50_4 tLocal8;
    Object_143CC0C50_4* pLocal9 = &tLocal8;
    Object_143CC0C50_5 tLocal10;
    sub_0000000143CBBF10(&tLocal10, sub_0000000143CBEB90(pLocal9, &tLocal1));
    sub_0000000143CB95D0(pLocal7, pArg3, &tLocal10);
    sub_0000000143CBFE20(&tLocal10);
    sub_0000000143CBF9B0(&tLocal1);
}
