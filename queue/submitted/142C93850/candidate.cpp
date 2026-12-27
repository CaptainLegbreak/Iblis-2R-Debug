// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C93850;
struct Object_142C93850_1;
struct Object_142C93850
{
    char _unk0x00[0x40];
    float f40;                          // 0x40
    int n44;                            // 0x44
    float f48;                          // 0x48
    unsigned char n4C;                  // 0x4C
};
struct Object_142C93850_1
{
    int _unk0x00[3];
};

void sub_0000000142C7F060(void*, int);   // 0x0000000142C7F060
// iblis: differs the types here are placeholders, and the code is the same

extern Object_142C93850_1 g_000000014797B3B8;   // 0x000000014797B3B8

// 0x0000000142C93850
void* Element_142BED1E0(Object_142C93850* pArg1)
{
    sub_0000000142C7F060(pArg1, 1);
    pArg1->f40 = 1.5f;
    pArg1->n44 = 1;
    pArg1->f48 = 0.0f;
    *(Object_142C93850_1*)(&pArg1->n4C) = g_000000014797B3B8;
    return pArg1;
}
