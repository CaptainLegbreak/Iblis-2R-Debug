// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140903570;
struct Object_140901E30;
struct Object_140901E30
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};

extern char g_0000000145CB8960[];   // 0x0000000145CB8960
void sub_0000000140901CB0(void*);   // 0x0000000140901CB0
void sub_0000000140901D30(void*);   // 0x0000000140901D30
void sub_0000000140903570(Object_140903570*, int);   // 0x0000000140903570

// 0x0000000140901E30
void sub_0000000140901E30(Object_140901E30* pArg1)
{
    pArg1->p00 = g_0000000145CB8960;
    sub_0000000140903570((Object_140903570*)pArg1, 1);
    sub_0000000140901D30(&pArg1->n28);
    sub_0000000140901CB0(&pArg1->n08);
}
