// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411164F0;
struct Object_1411164F0_1;
struct Object_1411164F0
{
    void* _unk0x00[3];
};
struct Object_1411164F0_1
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000145E16E70[];   // 0x0000000145E16E70
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001410CA9A0(void*);   // 0x00000001410CA9A0
void* sub_0000000141104F20(void*, void*);   // 0x0000000141104F20

// 0x00000001411164F0
unsigned char sub_00000001411164F0(Object_1411164F0_1* pArg1, unsigned char nArg2)
{
    Object_1411164F0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E16E70, 1);
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    unsigned char nLocal4 = (unsigned char)sub_00000001410CA9A0(sub_0000000141104F20(pLocal2, &pArg1->n00));
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal4;
}
