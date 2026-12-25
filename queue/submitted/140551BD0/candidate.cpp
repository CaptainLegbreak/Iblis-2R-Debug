// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140551BD0;
struct Object_140551BD0_1;
struct Object_140551BD0_2;
struct Object_140551BD0_3;
struct Object_140551BD0
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_140551BD0_1
{
    Object_140551BD0* p00;              // 0x00
};
struct Object_140551BD0_2
{
    void* _unk0x00[5];
};
struct Object_140551BD0_3
{
    unsigned char n00;                  // 0x00
};

void sub_000000014054C740(void*);   // 0x000000014054C740
void* sub_0000000140557970(void*, unsigned char);   // 0x0000000140557970

// 0x0000000140551BD0
void sub_0000000140551BD0(Object_140551BD0_1* pArg1, void* pArg2)
{
    if (pArg1)
    {
        void* pLocal1 = pArg1->p00->pD0;
        ((void (*)(void*, void*))pLocal1)(pArg1, pArg2);
    }
    Object_140551BD0_2 tLocal3;
    void* pLocal2 = &tLocal3;
    Object_140551BD0_3 tLocal4 = {};
    sub_000000014054C740(sub_0000000140557970(pLocal2, tLocal4.n00));
}
