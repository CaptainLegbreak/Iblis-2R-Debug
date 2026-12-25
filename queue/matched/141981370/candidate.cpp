// The code of 0x00000001419813C0 with other addresses and constants; the names are placeholders.
struct Object_141981370;
struct Object_141981370
{
    void* p00;                          // 0x00
};

extern char g_000000014600C6F8[];   // 0x000000014600C6F8
void sub_0000000141980A30(void*);   // 0x0000000141980A30
void sub_0000000143829430(void*, int);   // 0x0000000143829430

// 0x0000000141981370
void* sub_0000000141981370(Object_141981370* pArg1)
{
    sub_0000000141980A30(pArg1);
    pArg1->p00 = g_000000014600C6F8;
    sub_0000000143829430(pArg1, 0x14B);
    return pArg1;
}
