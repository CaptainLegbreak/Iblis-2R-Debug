// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141230240;
struct Object_141230240_1;
struct Object_141230240_2;
struct Object_141230240
{
    long long _unk0x00[1];
};
struct Object_141230240_1
{
    long long _unk0x00[5];
};
struct Object_141230240_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

struct Element_1411D6740
{
    ~Element_1411D6740();   // 0x00000001412CE500
    void* _unk0x00[1];
};
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141108DD0(void**);   // 0x0000000141108DD0
void sub_00000001412ADEC0(void*);   // 0x00000001412ADEC0
void sub_00000001413D2F40(void*);   // 0x00000001413D2F40
void sub_00000001413F5E30(void*, void*);   // 0x00000001413F5E30

// 0x0000000141230240
void sub_0000000141230240(Object_141230240_2* pArg1, int nArg2)
{
    Object_141230240 tLocal1 = {};
    sub_0000000141108DD0((void**)(&tLocal1));
    Object_141230240_1 tLocal2;
    sub_00000001412ADEC0(&tLocal2);
    void* pLocal3 = &pArg1->n48;
    sub_00000001413F5E30(pLocal3, &tLocal1);
    ((Element_1411D6740*)(&tLocal1))->Element_1411D6740::~Element_1411D6740();
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D2F40(&pArg1->n48);
}
