// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141065320;
struct Object_141065320
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000141062AA0(void*, void*);   // 0x0000000141062AA0
void* sub_0000000141062DC0(void*, void*);   // 0x0000000141062DC0

// 0x0000000141065320
void* sub_0000000141065320(Object_141065320* pArg1)
{
    void* pLocal1 = pArg1;
    sub_0000000141062AA0(pLocal1, 0);
    void* pLocal2 = &pArg1->n10;
    sub_0000000141062DC0(pLocal2, 0);
    return pArg1;
}
