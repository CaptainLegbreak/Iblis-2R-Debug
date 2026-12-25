// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Interface_142A485E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void* sub_0000000142A48200(void*, void*);   // 0x0000000142A48200
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142A48330(void*);   // 0x0000000142A48330
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142A485E0
void sub_0000000142A485E0(void* pArg1, void* pArg2)
{
    sub_0000000142A48200(pArg1, pArg2);
    ((Interface_142A485E0*)pArg1)->vf2();
    sub_0000000142A48330(pArg1);
}
