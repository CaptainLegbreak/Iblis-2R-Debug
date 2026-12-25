// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143720FC0;
struct Object_143720FC0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_0000000148269B68[];   // 0x0000000148269B68
void* sub_00000001403395D0(void*, int);   // 0x00000001403395D0
void* sub_000000014371FA90(void*);   // 0x000000014371FA90
void sub_0000000143722440(void*);   // 0x0000000143722440

// 0x0000000143720FC0
void* sub_0000000143720FC0(Object_143720FC0* pArg1, void* pArg2)
{
    sub_0000000143722440(pArg1);
    sub_000000014371FA90(pArg2);
    pArg1->p00 = g_0000000148269B68;
    void* pLocal1 = &pArg1->n08;
    sub_00000001403395D0(pLocal1, 1);
    return pArg1;
}
