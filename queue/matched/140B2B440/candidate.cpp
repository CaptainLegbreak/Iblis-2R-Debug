// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140B2B520;
struct Object_140B2B440;
struct Object_140B2B440_1;
struct Object_140B2B440_2;
struct Object_140B2B440
{
    unsigned char n00;                  // 0x00
};
struct Object_140B2B440_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B2B440_1
{
    Object_140B2B440_2 a00[1];
};

extern Object_140B2B520 g_00000001499B8190[];   // 0x00000001499B8190
void* sub_0000000140B2BA40(void*);   // 0x0000000140B2BA40
void sub_0000000140B2BAD0(void*);   // 0x0000000140B2BAD0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B2B440
void* sub_0000000140B2B440()
{
    Object_140B2B440* pLocal1 = (Object_140B2B440*)sub_0000000140B2BA40(sub_0000000141A00380());
    sub_0000000140B2BAD0(&pLocal1->n00);
    ((unsigned short*)pLocal1)[0] = 258;
    ((unsigned short*)pLocal1)[(unsigned int)((Object_140B2B440_1*)g_00000001499B8190)->a00[0].n00] |= ((Object_140B2B440_1*)g_00000001499B8190)->a00[0].n02;
    return pLocal1;
}
