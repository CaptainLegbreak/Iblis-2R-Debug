// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143230630;
struct Object_143230630_1;
struct Object_143230630
{
    char _unk0x00[0x3A8];
    void* p3A8;                         // 0x3A8
};
struct Object_143230630_1
{
    char _unk0x00[0x4F0];
    unsigned char n4F0;                 // 0x4F0
};

void sub_000000014322E270(void*, void*);   // 0x000000014322E270

// 0x0000000143230630
void sub_0000000143230630(Object_143230630* pArg1, void* pArg2, int nArg3)
{
    nArg3 = nArg3;
    Object_143230630_1* pLocal1 = (Object_143230630_1*)pArg1->p3A8;
    sub_000000014322E270(&pLocal1->n4F0, pArg2);
}
