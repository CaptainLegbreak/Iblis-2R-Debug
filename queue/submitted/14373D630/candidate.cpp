// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_14373D630;
struct Object_14373D630
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x1];
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                  // 0x20
};

extern char g_000000014826AAE8[];   // 0x000000014826AAE8
extern char g_000000014826AB28[];   // 0x000000014826AB28
extern char g_000000014826AB48[];   // 0x000000014826AB48
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_000000014373D0B0(void*);   // 0x000000014373D0B0
void sub_000000014373D1E0(void*);   // 0x000000014373D1E0
void sub_0000000143740C90(void*);   // 0x0000000143740C90

// 0x000000014373D630
void sub_000000014373D630(Object_14373D630* pArg1) noexcept
{
    pArg1->p00 = g_000000014826AAE8;
    pArg1->p08 = g_000000014826AB28;
    pArg1->p10 = g_000000014826AB48;
    sub_0000000143740C90(&pArg1->n19);
    sub_00000001403871B0(&pArg1->n20);
    sub_000000014373D1E0(&pArg1->p10);
    sub_000000014373D0B0(pArg1);
}
