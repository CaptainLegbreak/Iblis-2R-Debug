// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_143528BA0;
struct Object_143528BA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
};

void sub_0000000143528E60(void*, void*);   // 0x0000000143528E60
int sub_0000000143528EE0(void*, void*);   // 0x0000000143528EE0
void sub_0000000143528F20(void**, void*, int);   // 0x0000000143528F20
void sub_0000000143528F60(void*, void*, void*);   // 0x0000000143528F60
void sub_0000000143529010(void*, void*, void*);   // 0x0000000143529010
void sub_0000000143529050(void*, void*, void*, void*);   // 0x0000000143529050
void sub_00000001435290B0(void*, void*, void*);   // 0x00000001435290B0
void* sub_0000000143529100(void**, long long, int);   // 0x0000000143529100

struct Class_143528BA0_0
{
    Class_143528BA0_0();   // 0x000000014350B400
    ~Class_143528BA0_0();   // 0x000000014350B470
    void* a00;
};
struct Class_143528BA0_1
{
    Class_143528BA0_1();   // 0x000000014350B400
    ~Class_143528BA0_1();   // 0x000000014350B470
    void* a00;
};
struct Class_143528BA0_2
{
    Class_143528BA0_2();   // 0x000000014350B400
    ~Class_143528BA0_2();   // 0x000000014350B470
    void* a00;
};
struct Class_143528BA0_3
{
    Class_143528BA0_3();   // 0x000000014350B400
    ~Class_143528BA0_3();   // 0x000000014350B470
    void* a00;
};
struct Class_143528BA0_4
{
    Class_143528BA0_4();   // 0x000000014350B400
    ~Class_143528BA0_4();   // 0x000000014350B470
    void* a00;
};

// 0x0000000143528BA0
unsigned char sub_0000000143528BA0(Object_143528BA0* pArg1, void* pArg2, int nArg3)
{
    Class_143528BA0_4 pLocal1;
    sub_0000000143528F20((void**)&pLocal1, pArg2, nArg3);
    bool nLocal2 = sub_0000000143528EE0((void**)&pLocal1, &pArg1->n00) < 0;
    Class_143528BA0_3 pLocal3;
    sub_0000000143529050((void**)&pLocal3, (void**)&pLocal1, &pArg1->n20, &pArg1->n08);
    Class_143528BA0_2 pLocal4;
    sub_0000000143529050((void**)&pLocal4, (void**)&pLocal1, &pArg1->n28, &pArg1->n10);
    Class_143528BA0_1 pLocal5;
    if (sub_0000000143528EE0((void**)&pLocal3, (void**)&pLocal4) < 0)
    {
        sub_0000000143528E60((void**)&pLocal3, &pArg1->n08);
    }
    sub_00000001435290B0((void**)&pLocal5, (void**)&pLocal3, (void**)&pLocal4);
    sub_0000000143529010((void**)&pLocal5, &pArg1->n18, &pArg1->n08);
    Class_143528BA0_0 pLocal6;
    sub_0000000143528F60((void**)&pLocal6, (void**)&pLocal5, &pArg1->n10);
    sub_0000000143528E60((void**)&pLocal6, (void**)&pLocal4);
    sub_0000000143529100((void**)&pLocal6, (long long)pArg2, nArg3);
    return (unsigned char)nLocal2;
}
