// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141082BA0;
struct Object_141082BA0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001406CE5B0(void*, void*);   // 0x00000001406CE5B0
void* sub_00000001406DBCF0(void*);   // 0x00000001406DBCF0
void sub_0000000141082A50(void*, unsigned char, void*);   // 0x0000000141082A50
void* sub_000000014108BC50(void*);   // 0x000000014108BC50

// 0x0000000141082BA0
void* sub_0000000141082BA0(Object_141082BA0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014108BC50(pArg4);
    unsigned char nLocal3;
    unsigned char nLocal2 = nLocal3;
    sub_0000000141082A50(pArg1, nLocal2, pLocal1);
    void* pLocal4 = &pArg1->n08;
    sub_00000001406CE5B0(pLocal4, sub_00000001406DBCF0(pArg3));
    return pArg1;
}
