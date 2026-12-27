// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14101D360;
struct Object_1432E9860;
struct pmBufferDesc;
struct Object_1432DCA80;
struct Object_1432DCA80_1;
struct Object_1432DCA80_2;
struct Object_1432DCA80_3;
struct Object_1432DCA80_4;
struct Object_1432DCA80
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432DCA80_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_1432DCA80_2
{
    char _unk0x00[0x1B4];
    unsigned int n1B4;                      // 0x1B4
};
struct Object_1432DCA80_3
{
    E8 n00;                                 // 0x00
    char _unk0x01[0xB];
    unsigned int n0C;                       // 0x0C
};
struct Object_1432DCA80_4
{
    void* p00;                              // 0x00
};
struct Interface_1432DCA80
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_00000001432DE520(void*);   // 0x00000001432DE520
void* sub_00000001432E5400(void*);   // 0x00000001432E5400
void sub_00000001432E6660(void*);   // 0x00000001432E6660
namespace pmPackedBufferDesc {
void Pack(Object_1432E9860*, pmBufferDesc*);   // 0x00000001432E9860
}

// 0x00000001432DCA80
void* sub_00000001432DCA80(Object_1432DCA80* pArg1, void* pArg2, Object_1432DCA80_3* pArg3, unsigned char nArg4, Object_1432DCA80_4* pArg5)
{
    if (false)
    {
        sub_00000001432E6660(&nArg4);
    }
    Object_1432DCA80_1* pLocal1 = (Object_1432DCA80_1*)sub_00000001432E5400(pArg1->p10);
    pmPackedBufferDesc::Pack((Object_1432E9860*)(&pLocal1->n18), (pmBufferDesc*)pArg3);
    if (((Object_1432DCA80_2*)sub_00000001432DE520(pArg1))->n1B4 >> 2 & 1 || pArg3->n00 == E8() || pArg3->n00 == (E8)1)
    {
        pLocal1->p10 = ((Interface_1432DCA80*)pArg1->p10)->vf1((unsigned long long)pArg3->n0C, 16);
    }
    pArg5->p00 = pLocal1;
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
