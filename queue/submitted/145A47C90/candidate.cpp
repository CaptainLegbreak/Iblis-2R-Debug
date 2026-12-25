// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_145A47C90;
struct Object_145A47C90_1;
struct Object_145A47C90
{
    void* p00;                          // 0x00
    Object_145A47C90_1* p08;            // 0x08
};
struct Object_145A47C90_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                  // 0x20
};

void sub_0000000145A48920(void*, void*);   // 0x0000000145A48920
void* sub_0000000145A4AE20(void*);   // 0x0000000145A4AE20
void sub_0000000145A4AEA0(void*, void*, void*);   // 0x0000000145A4AEA0
void* sub_0000000145A4B860(void*);   // 0x0000000145A4B860
struct Base_145A47C90
{
    Base_145A47C90(void*);   // 0x0000000145A4BF80
    ~Base_145A47C90();   // 0x0000000145A4C940
    char a00[8];
};
struct Class_145A47C90 : Base_145A47C90
{
    Class_145A47C90(void* pArg2, void* pArg3, void* pArg4);

};

// 0x0000000145A47C90
Class_145A47C90::Class_145A47C90(void* pArg2, void* pArg3, void* pArg4)
    : Base_145A47C90(pArg2)
{
    void* pLocal1 = sub_0000000145A4B860(pArg4);
    void* pLocal2 = sub_0000000145A4AE20(&((Object_145A47C90*)this)->p08->n20);
    void* pLocal3 = ((Object_145A47C90*)this)->p00;
    sub_0000000145A4AEA0(pLocal3, pLocal2, pLocal1);
    sub_0000000145A48920(&((Object_145A47C90*)this)->p08->n00, &pArg3);
    sub_0000000145A48920(&((Object_145A47C90*)this)->p08->n08, &pArg3);
    sub_0000000145A48920(&((Object_145A47C90*)this)->p08->n10, &pArg3);
    ((Object_145A47C90*)this)->p08->n18 = 0;
    ((Object_145A47C90*)this)->p08->n19 = 0;
}
