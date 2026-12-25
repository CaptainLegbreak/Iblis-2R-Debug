// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E0E9B0;
struct Object_143E0E9B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
};

extern char g_00000001489132E8[];   // 0x00000001489132E8
void* sub_00000001405D8BD0(void*);   // 0x00000001405D8BD0
void* sub_0000000140F81210(void*, int);   // 0x0000000140F81210

// 0x0000000143E0E9B0
void* sub_0000000143E0E9B0(Object_143E0E9B0* pArg1)
{
    sub_0000000140F81210(pArg1, 24);
    pArg1->p00 = g_00000001489132E8;
    sub_00000001405D8BD0(&pArg1->n30);
    return pArg1;
}
