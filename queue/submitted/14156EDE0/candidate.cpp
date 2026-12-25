// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14156EDE0;
struct Object_14156EDE0_1;
struct Object_14156EDE0_2;
struct Object_14156EDE0
{
    Object_14156EDE0_1* p00;            // 0x00
    int n08;                            // 0x08
};
struct Object_14156EDE0_1
{
    void* p00;                          // 0x00
};
struct Object_14156EDE0_2
{
    void* p00;                          // 0x00
};

void* sub_000000014157A850(void*);   // 0x000000014157A850
int sub_0000000143776460(unsigned char*, unsigned char*, long long);   // 0x0000000143776460

// 0x000000014156EDE0
bool sub_000000014156EDE0(Object_14156EDE0* pArg1, Object_14156EDE0_2* pArg2)
{
    long long nLocal1 = (long long)pArg1->n08;
    void* pLocal2 = pArg1->p00->p00;
    void* pLocal3 = sub_000000014157A850(pArg2->p00);
    return !sub_0000000143776460((unsigned char*)pLocal3, (unsigned char*)pLocal2, nLocal1);
}
