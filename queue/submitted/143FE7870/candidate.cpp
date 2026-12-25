// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FE7870;
struct Object_143FE7870
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void* sub_0000000140444460(void*);   // 0x0000000140444460
void sub_0000000143CD5DE0(void*, void*);   // 0x0000000143CD5DE0

// 0x0000000143FE7870
void* sub_0000000143FE7870(Object_143FE7870* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000143CD5DE0(pLocal1, pArg3);
    sub_0000000140444460(&pArg1->n18);
    return pArg1;
}
