// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140951FA0;
struct Object_140951FA0_1;
struct Object_140951FA0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140951FA0_1
{
    int _unk0x00[19];
};

void sub_000000014093F3F0(void*, void*, unsigned char);   // 0x000000014093F3F0
void sub_00000001409504F0(void*);   // 0x00000001409504F0

// 0x0000000140951FA0
void sub_0000000140951FA0(Object_140951FA0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F3F0(pArg1->p00, (Object_140951FA0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001409504F0(pArg1);
}
