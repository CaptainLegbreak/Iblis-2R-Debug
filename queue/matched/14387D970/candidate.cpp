// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143916440;
struct Object_14387D970;
struct Object_14387D970_1;
struct Object_14387D970_2;
struct Object_14387D970
{
    void* p00;                          // 0x00
};
struct Object_14387D970_1
{
    void* p00;                          // 0x00
};
struct Object_14387D970_2
{
    void* p00;                          // 0x00
};

void* sub_0000000143915360(void*);   // 0x0000000143915360
void sub_00000001439153D0(void*);   // 0x00000001439153D0
void* sub_0000000143916440(Object_143916440*, void*, void*, void*);   // 0x0000000143916440

struct HeadB0 { char c[0x8]; };
struct TailB0 { int n; };
struct BothB0 : HeadB0, TailB0 {};

// 0x000000014387D970
void* sub_000000014387D970(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_00000001439153D0(pArg3);
    Object_14387D970_2* pLocal1 = (Object_14387D970_2*)sub_0000000143915360(pArg6);
    Object_14387D970_1* pLocal2 = (Object_14387D970_1*)sub_0000000143915360(pArg5);
    sub_0000000143916440((Object_143916440*)(&(TailB0&)*(BothB0*)((char*)pArg1 - 8)), ((Object_14387D970*)sub_0000000143915360(pArg4))->p00, pLocal2->p00, pLocal1->p00);
    return pArg1;
}
