// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141230960;
struct Object_141230960_1;
struct Object_141230960_2;
struct Object_141230960_3;
struct Object_141230960
{
    long long _unk0x00[4];
};
struct Object_141230960_1
{
    long long _unk0x00[1];
};
struct Object_141230960_2
{
    long long _unk0x00[2];
};
struct Object_141230960_3
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

struct Element_1411D6990
{
    ~Element_1411D6990();   // 0x00000001412CE7F0
    void* _unk0x00[1];
};
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001412BE620(void*);   // 0x00000001412BE620
void* sub_00000001413D3E20(void*);   // 0x00000001413D3E20
void sub_00000001413F5F30(void*, void*);   // 0x00000001413F5F30

// 0x0000000141230960
void* sub_0000000141230960(Object_141230960_3* pArg1, int nArg2)
{
    Object_141230960 tLocal4 = {};
    Object_141230960_1 tLocal3 = {};
    Object_141230960_2 tLocal1;
    sub_00000001412BE620(&tLocal1);
    void* pLocal2 = &pArg1->n48;
    sub_00000001413F5F30(pLocal2, &tLocal3);
    ((Element_1411D6990*)(&tLocal3))->Element_1411D6990::~Element_1411D6990();
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D3E20(&pArg1->n48);
}
