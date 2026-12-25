// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14504E930;
struct Object_14504E930_1;
struct Object_14504E930_2;
struct Object_14504E930_2
{
    void* _unk0x00[5];
};
struct Object_14504E930_1
{
    void* _unk0x00[5];
};
struct Object_14504E930
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149388470[];   // 0x0000000149388470
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014504EC40(void*, void*, void*, void*, void*);   // 0x000000014504EC40
void* sub_000000014504FA70(void*, void*);   // 0x000000014504FA70
void* sub_000000014504FB80(void*, void*);   // 0x000000014504FB80
void* sub_0000000145050E70(void*, void*);   // 0x0000000145050E70
void* sub_0000000145050EA0(void*, void*);   // 0x0000000145050EA0
void* sub_0000000145051520(void*);   // 0x0000000145051520
void* sub_0000000145051640(void*);   // 0x0000000145051640

// 0x000000014504E930
void* sub_000000014504E930(Object_14504E930* pArg1, void* pArg2)
{
    sub_0000000145051640(pArg1);
    pArg1->p00 = g_0000000149388470;
    sub_0000000145051520(&pArg1->n08);
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"query", (unsigned long long)sub_0000000140335370(&nLocal2));
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"Display list of available queries", (unsigned long long)sub_0000000140335370(&nLocal4));
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)"help", (unsigned long long)sub_0000000140335370(&nLocal6));
    Object_14504E930_1 tLocal7;
    Object_14504E930_1* pLocal8 = &tLocal7;
    void* pLocal9;
    sub_000000014504EC40(pArg1, sub_000000014504FA70(pLocal8, *(void**)sub_0000000145050E70(&pLocal9, pArg1)), &tLocal5, &tLocal3, &tLocal1);
    FreeBuffer(tLocal5);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"query.flush", (unsigned long long)sub_0000000140335370(&nLocal11));
    Buffer tLocal12;
    unsigned char nLocal13;
    sub_00000001403353E0(&tLocal12, (void const*)"Flush module by name, if no argument flush all of them.", (unsigned long long)sub_0000000140335370(&nLocal13));
    Buffer tLocal14;
    unsigned char nLocal15;
    sub_00000001403353E0(&tLocal14, (void const*)"flush", (unsigned long long)sub_0000000140335370(&nLocal15));
    Object_14504E930_2 tLocal16;
    Object_14504E930_2* pLocal17 = &tLocal16;
    void* pLocal18;
    sub_000000014504EC40(pArg1, sub_000000014504FB80(pLocal17, *(void**)sub_0000000145050EA0(&pLocal18, pArg2)), &tLocal14, &tLocal12, &tLocal10);
    FreeBuffer(tLocal14);
    FreeBuffer(tLocal12);
    FreeBuffer(tLocal10);
    return pArg1;
}
