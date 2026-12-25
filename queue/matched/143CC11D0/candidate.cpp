// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC11D0;
struct Object_143CC11D0_1;
struct Object_143CC11D0_2;
struct Object_143CC11D0_3;
struct Object_143CC2F30;
struct Object_143CC3240;
struct sub_0000000143CBE990_Arg;
struct sub_0000000143CBE990_Arg
{
    sub_0000000143CBE990_Arg(void*);   // 0x0000000143CBE990
    sub_0000000143CBE990_Arg(const sub_0000000143CBE990_Arg&);
    char _unk0x00[0x88];
};
struct Object_143CC11D0_3
{
    char _unk0x00[0x30];
};
struct Object_143CC11D0_2
{
    char _unk0x00[0x28];
};
struct Object_143CC11D0_1
{
    char _unk0x00[0x90];
};
struct Object_143CC11D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
};

void sub_0000000143CB95D0(void*, void*, void*);   // 0x0000000143CB95D0
void sub_0000000143CB9680(void*, void*, void*, void*);   // 0x0000000143CB9680
void* sub_0000000143CBBDF0(void*, sub_0000000143CBE990_Arg);   // 0x0000000143CBBDF0
void* sub_0000000143CBE330(void*);   // 0x0000000143CBE330
void* sub_0000000143CBEA60(void*, void*, void*, void*, void*, void*);   // 0x0000000143CBEA60
float sub_0000000143CBF950(void*);   // 0x0000000143CBF950
void sub_0000000143CBFE20(void*);   // 0x0000000143CBFE20
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240

// 0x0000000143CC11D0
void sub_0000000143CC11D0(Object_143CC11D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_0000000143CBE330(&pArg1->n60);
    Object_143CC11D0_1 tLocal3;
    sub_0000000143CBEA60(&tLocal3, pLocal1, &pArg1->n08, &pArg1->n30, &pArg1->n58, pLocal2);
    if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
    {
        void* pLocal4 = pArg1->p00;
        Object_143CC11D0_2 tLocal5;
        sub_0000000143CBBDF0(&tLocal5, sub_0000000143CBE990_Arg(&tLocal3));
        void* pLocal6 = sub_0000000143CC3240((Object_143CC3240*)(&pArg2));
        sub_0000000143CB9680(pLocal4, pLocal6, (void*)"[INTERNAL] GenericResource - RPC error", &tLocal5);
        sub_0000000143CBFE20(&tLocal5);
        sub_0000000143CBF950(&tLocal3);
        return;
    }
    void* pLocal7 = pArg1->p00;
    Object_143CC11D0_3 tLocal8;
    sub_0000000143CBBDF0(&tLocal8, sub_0000000143CBE990_Arg(&tLocal3));
    sub_0000000143CB95D0(pLocal7, pArg3, &tLocal8);
    sub_0000000143CBFE20(&tLocal8);
    sub_0000000143CBF950(&tLocal3);
}
