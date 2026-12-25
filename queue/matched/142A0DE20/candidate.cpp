// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A0DE20;
struct Object_142A0DE20_1;
struct Object_142A0DE20
{
    char _unk0x00[0x50];
    Object_142A0DE20_1* p50;            // 0x50
};
struct Object_142A0DE20_1
{
    char _unk0x00[0x56];
    unsigned char n56;                  // 0x56
};


// 0x0000000142A0DE20
void* sub_0000000142A0DE20(Object_142A0DE20* pArg1)
{
    return pArg1->p50 ? &pArg1->p50->n56 : (void*)"<unknown>";
}
