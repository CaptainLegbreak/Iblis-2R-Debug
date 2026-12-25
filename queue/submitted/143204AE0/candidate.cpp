// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143204AE0;
struct Object_143204AE0
{
    char _unk0x00[0x114];
    int n114;                           // 0x114
};

void sub_0000000143A48590(void*, int);   // 0x0000000143A48590

// 0x0000000143204AE0
void sub_0000000143204AE0(Object_143204AE0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    pArg1->n114 = nArg2;
    sub_0000000143A48590(pLocal1, 1);
}
