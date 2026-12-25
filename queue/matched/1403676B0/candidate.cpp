// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403676B0;
struct Object_1403676B0_1;
struct Object_1403676B0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403676B0_1
{
    void* _unk0x00[23];
};

void sub_00000001403669A0(void*, void*, unsigned char);   // 0x00000001403669A0
void sub_00000001403675F0(void*);   // 0x00000001403675F0

// 0x00000001403676B0
void sub_00000001403676B0(Object_1403676B0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403669A0(pArg1->p00, (Object_1403676B0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001403675F0(pArg1);
}
