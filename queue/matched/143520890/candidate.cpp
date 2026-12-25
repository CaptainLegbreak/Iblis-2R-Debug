// The code of 0x000000014373D4F0 with other addresses and constants; the names are placeholders.
// iblis: eh:sc

struct Object_143520890;
struct Object_143520890
{
    void* p00;                              // 0x00
    char _unk0x08[0x130];
    unsigned char n138;                      // 0x138
};

extern char g_000000014820E9D0[];   // 0x000000014820E9D0
void sub_0000000143660E30(void*);   // 0x0000000143660E30
float sub_000000014351FF00(void*);   // 0x000000014351FF00
void sub_0000000143661410(void*);   // 0x0000000143661410

// 0x0000000143520890
void sub_0000000143520890(Object_143520890* pArg1) noexcept
{
    pArg1->p00 = g_000000014820E9D0;
    sub_0000000143661410(&pArg1->n138);
    sub_0000000143660E30(&pArg1->n138);
    sub_000000014351FF00(pArg1);
}
