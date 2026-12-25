// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A39D70;
struct Object_142A39A00;
struct Object_142A39A00
{
    unsigned char n00;                  // 0x00
};

void sub_0000000142A399E0(void*, void*);   // 0x0000000142A399E0
void* sub_0000000142A39A80(void*);   // 0x0000000142A39A80
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142A39D70(Object_142A39D70*);   // 0x0000000142A39D70

// 0x0000000142A39A00
void* sub_0000000142A39A00(Object_142A39A00* pArg1, void* pArg2)
{
    sub_0000000142A399E0(pArg1, pArg2);
    sub_0000000142A39A80(&pArg1->n00);
    sub_0000000142A39D70((Object_142A39D70*)pArg1);
    return pArg1;
}
