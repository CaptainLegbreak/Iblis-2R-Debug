// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143830970;
struct Object_143830970_1;
struct Object_143830970
{
    void* p00;                          // 0x00
};
struct Object_143830970_1
{
    char _unk0x00[0x8];
    Object_143830970* p08;              // 0x08
};

void sub_000000014382E830(void*, void*, void*);   // 0x000000014382E830
void* sub_000000014382FA30(void*);   // 0x000000014382FA30

// 0x0000000143830970
void* sub_0000000143830970(void* pArg1, void* pArg2)
{
    Object_143830970_1* pLocal1 = (Object_143830970_1*)sub_000000014382FA30(pArg1);
    sub_000000014382E830(pArg2, pLocal1->p08->p00, pLocal1);
    return pArg2;
}
