// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A48330;
struct Interface_142A485A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct Object_142A48110
{
    void sub_0000000142A48110(int);   // 0x0000000142A48110
    void* _unk0x00[1];
};
void sub_0000000142A48330(Object_142A48330*);   // 0x0000000142A48330

// 0x0000000142A485A0
void sub_0000000142A485A0(void* pArg1, int nArg2)
{
    ((Object_142A48110*)pArg1)->sub_0000000142A48110(nArg2);
    ((Interface_142A485A0*)pArg1)->vf2();
    sub_0000000142A48330((Object_142A48330*)pArg1);
}
