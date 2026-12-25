// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452EDFA0)(void*, void*, int, void*);
struct Buffer;
struct DynArray;
struct Object_1403B7FE0_1;
struct Object_1452EDFA0;
struct Object_1452EDFA0_1;
struct Object_1452EDFA0_2;
struct Object_1452EDFA0_3;
struct sub_000000014033A950_Object;
struct Object_1452EDFA0_3
{
    char _unk0x00[0x8];
};
struct Object_1452EDFA0_2
{
    char _unk0x00[0x28];
};
struct Object_1452EDFA0_1
{
    char _unk0x00[0x28];
};
struct Object_1452EDFA0
{
    char _unk0x00[0x20];
    Fn_1452EDFA0** p20;                     // 0x20
    char _unk0x28[0x30];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
};
struct Object_1403B7FE0_1
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493C7128[];   // 0x00000001493C7128
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(DynArray*);   // 0x0000000140335530
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
void sub_00000001452EE1E0(void*, void*);   // 0x00000001452EE1E0
void sub_00000001452EE240(void*);   // 0x00000001452EE240
void* sub_00000001452EECE0(void*, void*);   // 0x00000001452EECE0
void* sub_00000001452F0900(void*, void*);   // 0x00000001452F0900
void sub_00000001452F4B70(void*, void*);   // 0x00000001452F4B70
int sub_0000000145333430();   // 0x0000000145333430
int sub_0000000145333470(void*, int);   // 0x0000000145333470

// 0x00000001452EDFA0
void sub_00000001452EDFA0(Object_1452EDFA0* pArg1)
{
    Object_1403B7FE0_1 tLocal1;
    Array_14107D940(&tLocal1);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pArg1->n58);
    void* pLocal3 = &pArg1->n60;
    sub_00000001452F4B70(pLocal3, &tLocal1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    Object_1403B7FE0_1* pLocal4 = &tLocal1;
    Object_1452EDFA0_1* pLocal5 = (Object_1452EDFA0_1*)sub_00000001403B7FC0(pLocal4);
    for (Object_1452EDFA0_1* pLocal6 = (Object_1452EDFA0_1*)sub_00000001403B7FE0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_1452EDFA0_1* pLocal7 = pLocal5;
        sub_00000001452EE1E0(pArg1, pLocal7);
    }
    sub_00000001452EE240(pArg1);
    if (!sub_00000001403C2DA0(&tLocal1))
    {
        Fn_1452EDFA0** pLocal8 = pArg1->p20;
        Fn_1452EDFA0 pLocal9 = **pArg1->p20;
        Object_1452EDFA0_2 tLocal10;
        Object_1452EDFA0_3 tLocal11;
        sub_00000001452EECE0(&tLocal10, *(void**)sub_00000001452F0900(&tLocal11, pArg1));
        Buffer tLocal12;
        unsigned char nLocal13;
        sub_00000001403353E0(&tLocal12, (void const*)g_00000001493C7128, (unsigned long long)sub_0000000140335370(&nLocal13));
        pLocal9(pLocal8, &tLocal12, 500, &tLocal10);
        FreeBuffer(tLocal12);
        sub_0000000140356920(&tLocal10);
    }
    unsigned int nLocal14;
    while ((nLocal14 = sub_0000000145333430()) != 0)
    {
        Buffer tLocal15;
        InlineString16(&tLocal15);
        sub_0000000140480EA0(&tLocal15, (void*)(unsigned long long)nLocal14);
        sub_0000000145333470(sub_000000014033AC50(&tLocal15, nullptr), nLocal14);
        sub_00000001452EE1E0(pArg1, &tLocal15);
        FreeBuffer(tLocal15);
    }
    sub_00000001452EE240(pArg1);
    sub_0000000140335530((DynArray*)(&tLocal1));
}
