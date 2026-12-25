// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CC0740;
struct Object_142CC0740_1;
struct Object_142CC0740_2;
struct Object_142CC0740
{
    long long _unk0x00[162];
};
struct Object_142CC0740_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142CC0740_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_0000000142C7DE20(void*, void*);   // 0x0000000142C7DE20
void sub_0000000142C9A0E0(void*);   // 0x0000000142C9A0E0
bool sub_0000000142CB7140(void*, void*);   // 0x0000000142CB7140
void* sub_0000000142CC2BC0(void*);   // 0x0000000142CC2BC0

// 0x0000000142CC0740
unsigned char sub_0000000142CC0740(Object_142CC0740_1* pArg1, void* pArg2)
{
    Object_142CC0740 tLocal2;
    void* pLocal1 = sub_0000000142C7DE20(&tLocal2, sub_0000000142CC2BC0(&pArg1->n08));
    void* pLocal3 = ((Object_142CC0740_2*)sub_0000000140352180(pArg2))->p00;
    unsigned char nLocal4 = (unsigned char)sub_0000000142CB7140(pLocal1, pLocal3);
    sub_0000000142C9A0E0(&tLocal2);
    return (unsigned char)nLocal4;
}
