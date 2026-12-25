// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DF6DB0;
struct Object_143DFEEE0;
struct Object_143DFEEE0
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x127];
    int n158;                           // 0x158
};

extern char g_000000014888CEE0[];   // 0x000000014888CEE0
void* sub_0000000140F81210(void*, int);   // 0x0000000140F81210
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143DF6DB0(Object_143DF6DB0*);   // 0x0000000143DF6DB0

// 0x0000000143DFEEE0
void* sub_0000000143DFEEE0(Object_143DFEEE0* pArg1)
{
    sub_0000000140F81210(pArg1, 15);
    pArg1->p00 = g_000000014888CEE0;
    sub_0000000143DF6DB0((Object_143DF6DB0*)(&pArg1->n30));
    pArg1->n158 = 99;
    return pArg1;
}
