// The code of 0x0000000143730DF0 with other addresses and constants; the names are placeholders.
struct Object_142DDCB50;
struct Object_142DDCB50
{
    void* p00;                              // 0x00
    char _unk0x08[0x168];
    unsigned char n478;                     // 0x170
};

extern char g_0000000147A85888[];   // 0x0000000147A85888
void* sub_0000000142DD8800(void*);   // 0x0000000142DD8800
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142DDCB50
void* sub_0000000142DDCB50(Object_142DDCB50* pArg1)
{
    sub_0000000142DD8800(pArg1);
    pArg1->p00 = g_0000000147A85888;
    pArg1->n478 = 0;
    return pArg1;
}
