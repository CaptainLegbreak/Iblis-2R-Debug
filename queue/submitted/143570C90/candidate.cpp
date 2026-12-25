// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143570C90;
struct Object_143570C90_1;
struct Object_143570C90_2;
struct Object_143570C90_3;
struct Object_143570C90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned long long n10;             // 0x10
    int n18;                            // 0x18
};
struct Object_143570C90_1
{
    char _unk0x00[0x10];
    Object_143570C90_3* p10;            // 0x10
    char _unk0x18[0x80];
    unsigned char n98;                  // 0x98
};
struct Object_143570C90_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_143570C90_3
{
    char _unk0x00[0x9F8];
    void* p9F8;                         // 0x9F8
};
struct Interface_143570C90
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(void*);
};

void* sub_00000001435463C0(void*, void*);   // 0x00000001435463C0
void* sub_0000000143572540(void*, void*);   // 0x0000000143572540

// 0x0000000143570C90
bool sub_0000000143570C90(void* pArg1, Object_143570C90* pArg2)
{
    Object_143570C90_1* pLocal1 = (Object_143570C90_1*)pArg1;
    int nLocal2 = pArg2->n18 < 0 ? 0 : pArg2->n18;
    Object_143570C90_2* pLocal3 = (Object_143570C90_2*)sub_0000000143572540(&pLocal1->n98, &nLocal2);
    pLocal3->p20 = (char*)pLocal3->p20 + pArg2->n10;
    if (((Interface_143570C90*)pLocal1->p10->p9F8)->vf3(&pArg2->n00))
    {
        pLocal3->p18 = (char*)pLocal3->p18 + pArg2->n10;
    }
    else
    {
        sub_00000001435463C0(&pLocal3->n00, &pArg2->n00);
    }
    return true;
}
