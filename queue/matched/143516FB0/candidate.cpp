// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_143516AA0;
struct Object_143516FB0;
struct Object_143516FB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                  // 0x58
};

extern char g_000000014820D838[];   // 0x000000014820D838
void sub_00000001403871B0(void*);   // 0x00000001403871B0
unsigned char sub_0000000143516AA0(Object_143516AA0*);   // 0x0000000143516AA0
void sub_0000000143519040(void*);   // 0x0000000143519040
void sub_0000000143519080(void*);   // 0x0000000143519080

// 0x0000000143516FB0
void sub_0000000143516FB0(Object_143516FB0* pArg1) noexcept
{
    pArg1->p00 = g_000000014820D838;
    sub_0000000143516AA0((Object_143516AA0*)pArg1);
    sub_00000001403871B0(&pArg1->n58);
    sub_0000000143519040(&pArg1->n38);
    sub_0000000143519080(pArg1);
}
