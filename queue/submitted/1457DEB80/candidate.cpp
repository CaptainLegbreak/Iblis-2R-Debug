// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457DEB80;
struct Object_1457DEB80
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Interface_1457DEB80
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8();
};

void* sub_00000001457DFE10(void*);   // 0x00000001457DFE10

// 0x00000001457DEB80
void sub_00000001457DEB80(Object_1457DEB80* pArg1)
{
    void* pLocal1 = sub_00000001457DFE10(&pArg1->n38);
    pArg1->p50 = (char*)pArg1->p48 + ((Interface_1457DEB80*)pLocal1)->vf8() + 1;
}
