// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406EA6D0;
struct Object_141230480;
struct Object_141230480
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_00000001406EA6D0(Object_1406EA6D0*);   // 0x00000001406EA6D0
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141236060(void*);   // 0x0000000141236060

// 0x0000000141230480
void* sub_0000000141230480(Object_141230480* pArg1, int nArg2)
{
    sub_0000000141236060(&pArg1->n48);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001406EA6D0((Object_1406EA6D0*)(&pArg1->n48));
}
