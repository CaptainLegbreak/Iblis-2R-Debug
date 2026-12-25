// The code of 0x00000001431C0310 with other addresses and constants; the names are placeholders.
struct Object_143171E60;
struct Object_143181620;
struct Object_143181620
{
    void* p00;                              // 0x00
    char _unk0x08[0x148];
    unsigned char n150;                     // 0x150
};

extern char g_0000000147F61680[];   // 0x0000000147F61680
void sub_0000000143171E60(Object_143171E60*);   // 0x0000000143171E60
void sub_00000001431789D0(void*);   // 0x00000001431789D0
void sub_000000014317E3B0(void*);   // 0x000000014317E3B0

// 0x0000000143181620
void sub_0000000143181620(Object_143181620* pArg1)
{
    pArg1->p00 = g_0000000147F61680;
    sub_000000014317E3B0(&pArg1->n150);
    sub_00000001431789D0(&pArg1->n150);
    sub_0000000143171E60((Object_143171E60*)pArg1);
}
