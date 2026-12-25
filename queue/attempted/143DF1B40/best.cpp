// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DF1B40;
struct Object_143DF1B40
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
};

extern char g_0000000148818090[];   // 0x0000000148818090
void* sub_0000000140F81210(void*, int);   // 0x0000000140F81210
void* sub_0000000143CA9A30(void*);   // 0x0000000143CA9A30

// 0x0000000143DF1B40
void* sub_0000000143DF1B40(Object_143DF1B40* pArg1)
{
    sub_0000000140F81210(pArg1, 5);
    pArg1->p00 = g_0000000148818090;
    sub_0000000143CA9A30(&pArg1->n30);
    return pArg1;
}
