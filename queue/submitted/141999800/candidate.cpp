// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14199BB50;
struct Object_141999800;
struct Object_141999800_1;
struct Object_141999800
{
    char _unk0x00[0x360];
    unsigned char n360;                 // 0x360
};
struct Object_141999800_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

bool sub_000000014199BB50(Object_14199BB50*);   // 0x000000014199BB50
void* sub_000000014199BBF0(void*);   // 0x000000014199BBF0
void* sub_000000014199BD30(void*);   // 0x000000014199BD30

// 0x0000000141999800
bool sub_0000000141999800(Object_141999800* pArg1)
{
    void* pLocal1 = &pArg1->n360;
    Object_141999800_1* pLocal2 = (Object_141999800_1*)sub_000000014199BBF0(pLocal1);
    void* pLocal3 = sub_000000014199BD30(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_141999800_1*)(&pLocal2->n08))
    {
        void* pLocal4 = pLocal2->p00;
        if (sub_000000014199BB50((Object_14199BB50*)pLocal4))
        {
            return true;
        }
    }
    return false;
}
