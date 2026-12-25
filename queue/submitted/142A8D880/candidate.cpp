// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A8D880;
struct Object_142A8D880
{
};

void* sub_00000001410941F0(void*);   // 0x00000001410941F0
// iblis: differs the result is used here
void sub_0000000142A5F4A0(void*, void*, void*);   // 0x0000000142A5F4A0

// 0x0000000142A8D880
void* sub_0000000142A8D880(void* pArg1, void* pArg2)
{
    Object_142A8D880 tLocal2 = {};
    unsigned char nLocal1 = 3;
    sub_0000000142A5F4A0(&tLocal2, pArg1, &nLocal1);
    sub_00000001410941F0(pArg2);
    return pArg1;
    return sub_00000001410941F0(pArg2);
}
