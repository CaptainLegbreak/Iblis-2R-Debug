// The code of 0x00000001434CEEA0 with other addresses and constants; the names are placeholders.
struct Object_143424200;
struct Object_143424200
{
    void* p00;                              // 0x00
    char _unk0x08[0x70];
    void* p78;                              // 0x78
    char _unk0x80[0x10];
    unsigned char n90;                      // 0x90
};

extern char g_00000001481D8C88[];   // 0x00000001481D8C88
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_0000000143452310(void*);   // 0x0000000143452310
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143424200
void sub_0000000143424200(Object_143424200* pArg1)
{
    pArg1->p00 = g_00000001481D8C88;
    sub_000000014533DB30(pArg1->p78);
    sub_00000001433DA3A0(&pArg1->n90);
    sub_0000000143452310(pArg1);
}
