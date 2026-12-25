// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E08910;
struct Object_143E08910
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7F];
    void* pB0;                          // 0xB0
};

extern char g_00000001488E0DC0[];   // 0x00000001488E0DC0
void* sub_0000000140F81210(void*, int);   // 0x0000000140F81210
void* sub_0000000143CD5FE0(void*);   // 0x0000000143CD5FE0

// 0x0000000143E08910
void* sub_0000000143E08910(Object_143E08910* pArg1)
{
    sub_0000000140F81210(pArg1, 20);
    pArg1->p00 = g_00000001488E0DC0;
    sub_0000000143CD5FE0(&pArg1->n30);
    pArg1->pB0 = 0;
    return pArg1;
}
