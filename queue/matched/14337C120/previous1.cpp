// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337C120;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_14337C120
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void sub_0000000143375850(void*, void*);   // 0x0000000143375850
void sub_000000014337ABC0(void*, void*);   // 0x000000014337ABC0
void sub_00000001433B17B0(void*, void*);   // 0x00000001433B17B0
void* sub_00000001433B2430(void*, void*);   // 0x00000001433B2430

// 0x000000014337C120
void* sub_000000014337C120(Object_14337C120* pArg1, unsigned long long nArg2, void* pArg3)
{
    sub_000000014337ABC0(pArg1, pArg3);
    void* pLocal1 = sub_00000001433B2430(pArg1, (void*)nArg2);
    sub_0000000143375850(pLocal1, (void**)pLocal1 + (nArg2));
    sub_00000001433B17B0(pArg1, pLocal1);
    pArg1->p08 = (void*)nArg2;
    ((Bits64_0_63*)&pArg1->p10)->b = nArg2;
    return pArg1;
}
