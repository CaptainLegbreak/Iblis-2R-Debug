// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_145A4C750;
struct Object_145A48810;
struct Object_145A48810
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
void sub_0000000145A4E150(void*);   // 0x0000000145A4E150
void* sub_0000000145A4FBF0(void*);   // 0x0000000145A4FBF0

struct Object_145A48810;
struct Class_145A48810_0
{
    Class_145A48810_0(void*);   // 0x0000000145A4BCF0
    ~Class_145A48810_0();   // 0x0000000145A4C750
    void* a00;
    Object_145A48810* pLocal4;
};

// 0x0000000145A48810
void* sub_0000000145A48810(void* pArg1, void* pArg2, void* pArg3)
{
    Class_145A48810_0 pLocal1(pArg1);
    sub_0000000145A4E150((void**)&pLocal1);
    void* pLocal2 = sub_0000000145A4B860(pArg3);
    void* pLocal3 = sub_0000000145A4AE20(&pLocal1.pLocal4->n20);
    sub_0000000145A4AEA0(pArg1, pLocal3, pLocal2);
    sub_0000000145A48920(&pLocal1.pLocal4->n00, &pArg2);
    sub_0000000145A48920(&pLocal1.pLocal4->n08, &pArg2);
    sub_0000000145A48920(&pLocal1.pLocal4->n10, &pArg2);
    pLocal1.pLocal4->n18 = 0;
    pLocal1.pLocal4->n19 = 0;
    return sub_0000000145A4FBF0((void**)&pLocal1);
}
