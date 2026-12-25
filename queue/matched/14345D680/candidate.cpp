// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342BD30;
struct Object_14345D680;
struct Object_14345D680_1;
struct Object_14345D680
{
    int n00;                            // 0x00
};
struct Object_14345D680_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_000000014342BCD0(void*);   // 0x000000014342BCD0
void sub_000000014342BD30(Object_14342BD30*);   // 0x000000014342BD30
char sub_000000014345D2A0(int);   // 0x000000014345D2A0
void* sub_000000014345DA20(void*);   // 0x000000014345DA20
void* sub_000000014345DB80(void*);   // 0x000000014345DB80
void* sub_0000000145343CA0(void*, void*);   // 0x0000000145343CA0

// 0x000000014345D680
void* sub_000000014345D680(void* pArg1, Object_14345D680* pArg2)
{
    void* pLocal1 = 0;
    void* pLocal2 = sub_000000014345DB80(pArg2);
    if (sub_000000014345D2A0(pArg2->n00))
    {
        return 0;
    }
    void* pLocal3 = sub_000000014345DA20(pArg1);
    sub_000000014342BCD0(0);
    Object_14345D680_1* pLocal4 = (Object_14345D680_1*)sub_0000000145343CA0(pLocal2, pLocal3);
    sub_000000014342BD30(0);
    if (pLocal4)
    {
        pLocal1 = pLocal4->p08;
    }
    return pLocal1;
}
