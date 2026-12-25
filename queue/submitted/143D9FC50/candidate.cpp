// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D9FC50;
struct Object_143D9FC50_1;
struct Object_143D9FC50
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143D9FC50_1
{
    void* _unk0x00[65];
};

void sub_000000014168F180(void*, void*, unsigned char);   // 0x000000014168F180

// 0x0000000143D9FC50
void sub_0000000143D9FC50(Object_143D9FC50* pArg1)
{
    unsigned char nLocal1;
    sub_000000014168F180(pArg1->p00, (Object_143D9FC50_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
