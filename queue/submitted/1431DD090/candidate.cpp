// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431DD090;
struct Object_1431DD090_1;
struct Object_1431DD090_2;
struct alignas(8) Object_1431DD090
{
    void* _unk0x00[8];
};
struct Object_1431DD090_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1431DD090_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_00000001431DC6B0(void*, void*);   // 0x00000001431DC6B0
void sub_00000001431DC920(void*);   // 0x00000001431DC920
bool sub_00000001431DCCA0(void*, void*);   // 0x00000001431DCCA0
void* sub_00000001431DD130(void*);   // 0x00000001431DD130

// 0x00000001431DD090
unsigned char sub_00000001431DD090(Object_1431DD090_1* pArg1, void* pArg2)
{
    Object_1431DD090 tLocal2;
    void* pLocal1 = sub_00000001431DC6B0(&tLocal2, sub_00000001431DD130(&pArg1->n08));
    void* pLocal3 = ((Object_1431DD090_2*)sub_0000000140352180(pArg2))->p00;
    unsigned char nLocal4 = (unsigned char)sub_00000001431DCCA0(pLocal1, pLocal3);
    sub_00000001431DC920(&tLocal2);
    return (unsigned char)nLocal4;
}
