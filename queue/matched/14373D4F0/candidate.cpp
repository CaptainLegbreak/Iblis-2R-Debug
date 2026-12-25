// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_14373D4F0;
struct Object_14373D4F0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_000000014826AAB8[];   // 0x000000014826AAB8
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_000000014373D090(void*);   // 0x000000014373D090
void sub_0000000143740B60(void*);   // 0x0000000143740B60

// 0x000000014373D4F0
void sub_000000014373D4F0(Object_14373D4F0* pArg1) noexcept
{
    pArg1->p00 = g_000000014826AAB8;
    sub_0000000143740B60(&pArg1->n08);
    sub_00000001403871B0(&pArg1->n08);
    sub_000000014373D090(pArg1);
}
