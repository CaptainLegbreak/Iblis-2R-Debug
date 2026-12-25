// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432DDE20;
struct Object_1432DDE20_1;
struct Object_1432DDE20
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
};
struct Object_1432DDE20_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_1432DDE20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void sub_00000001432E4A40(void*, void*);   // 0x00000001432E4A40

// 0x00000001432DDE20
void sub_00000001432DDE20(Object_1432DDE20_1* pArg1, void* pArg2)
{
    Object_1432DDE20* pLocal1 = (Object_1432DDE20*)pArg2;
    if (pLocal1)
    {
        if (!pLocal1->n20)
        {
            ((Interface_1432DDE20*)pArg1->p10)->vf4(pLocal1->p10);
        }
        sub_00000001432E4A40(pArg1->p10, pLocal1);
    }
}
