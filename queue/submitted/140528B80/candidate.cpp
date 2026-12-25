// The code of 0x0000000144998810 with other addresses and constants; the names are placeholders.
struct Object_140528B80;
struct Object_140528B80_1;
struct Object_140528B80
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140528B80_1
{
    void* p00;                          // 0x00
};

void* sub_000000014052E060(void*);   // 0x000000014052E060
void sub_000000014052F4F0(void*, void*);   // 0x000000014052F4F0
void* sub_000000014052E040(void*);   // 0x000000014052E040

// 0x0000000140528B80
void* sub_0000000140528B80(Object_140528B80* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014052F4F0(pArg1, sub_000000014052E040(pArg3));
    pArg1->p08 = ((Object_140528B80_1*)sub_000000014052E060(pArg2))->p00;
    return pArg1;
}
