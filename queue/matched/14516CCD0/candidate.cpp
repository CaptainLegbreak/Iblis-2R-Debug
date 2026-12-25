// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14516CCD0;
struct Object_14516CCD0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000145160330(void*, void*);   // 0x0000000145160330
void* sub_000000014516E060(void*);   // 0x000000014516E060

// 0x000000014516CCD0
void sub_000000014516CCD0(Object_14516CCD0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)40, pArg2);
    void* pLocal2 = sub_000000014516E060(&pArg1->n08);
    sub_0000000145160330(pLocal1, pLocal2);
}
