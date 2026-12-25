// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143164760;
struct Object_143164760_1;
struct Object_143164760
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143164760_1
{
    void* _unk0x00[70];
};

void sub_0000000143144AC0(void*, void*, unsigned char);   // 0x0000000143144AC0
void sub_00000001431472F0(void*);   // 0x00000001431472F0
void sub_00000001431606D0(void*, void*, void*, unsigned char);   // 0x00000001431606D0

// 0x0000000143164760
void sub_0000000143164760(Object_143164760* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001431606D0(pArg1->p00, (Object_143164760_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000143144AC0(pArg1->p00, (Object_143164760_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001431472F0(pArg1);
}
