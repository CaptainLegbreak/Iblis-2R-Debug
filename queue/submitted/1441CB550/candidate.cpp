// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441CB200;
struct Object_1441CB550;
struct Object_1441CB550_1;
struct Object_1441CB550_2;
struct Object_1441CB550_3;
struct Object_1441CB550_4;
struct Object_1441CB550_5;
struct Object_1441CB550
{
    int n00;                            // 0x00
};
struct Object_1441CB550_1
{
    Object_1441CB550* p00;              // 0x00
    Object_1441CB550_2* p08;            // 0x08
};
struct Object_1441CB550_2
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_1441CB550_3
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_1441CB550_4
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_1441CB550_5
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};

extern "C" void* __acrt_iob_func(unsigned int);
void* sub_00000001441C57C0();   // 0x00000001441C57C0
void sub_00000001441CAF70(void*, void*, void*, void*);   // 0x00000001441CAF70
void sub_00000001441CB010(void*, void*, void*);   // 0x00000001441CB010
void sub_00000001441CB080(void*, void*, void*);   // 0x00000001441CB080
void sub_00000001441CB100(void*, void*, void*);   // 0x00000001441CB100
void sub_00000001441CB1B0(void*, void*);   // 0x00000001441CB1B0
int sub_00000001441CB200(Object_1441CB200*, void*, void*, void*, void*, void*, void*, void*, void*, void*, int);   // 0x00000001441CB200

// 0x00000001441CB550
int _raise_exc_ex(Object_1441CB550_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7)
{
    if (pArg1->p00->n00 != 9)
    {
        pArg1->p00->n00 = 5;
        return 5;
    }
    if (!pArg3 || !pArg5)
    {
        pArg1->p00->n00 = 2;
        return 2;
    }
    if (pArg2 == __acrt_iob_func(0))
    {
        pArg2 = sub_00000001441C57C0();
    }
    pArg1->p08->p70 = pArg2;
    Object_1441CB550_3* pLocal1 = (Object_1441CB550_3*)pArg1->p08;
    void* pLocal2;
    if (pLocal1->p70 == __acrt_iob_func(0))
    {
        pLocal2 = 0;
    }
    else
    {
        pLocal2 = (void*)sub_00000001441CB100;
    }
    Object_1441CB550_4* pLocal3 = (Object_1441CB550_4*)pArg1->p08;
    void* pLocal4;
    if (pLocal3->p70 == __acrt_iob_func(0))
    {
        pLocal4 = 0;
    }
    else
    {
        pLocal4 = (void*)sub_00000001441CB080;
    }
    Object_1441CB550_5* pLocal5 = (Object_1441CB550_5*)pArg1->p08;
    return sub_00000001441CB200((Object_1441CB200*)pArg1, (void*)sub_00000001441CAF70, pLocal5->p70 == __acrt_iob_func(0) ? 0 : (void*)sub_00000001441CB010, pLocal4, pLocal2, (void*)sub_00000001441CB1B0, pArg3, pArg4, pArg5, pArg6, nArg7);
}
