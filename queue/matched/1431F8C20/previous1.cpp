// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431F8C20;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_1431F8C20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void sub_0000000142AD4D90(void*, void*);   // 0x0000000142AD4D90
void sub_0000000142AE2080(void*, void*);   // 0x0000000142AE2080
void* sub_0000000142AE26E0(void*, void*);   // 0x0000000142AE26E0
void sub_00000001431F8960(void*, void*, void*);   // 0x00000001431F8960

// 0x00000001431F8C20
void* sub_00000001431F8C20(Object_1431F8C20* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    sub_0000000142AD4D90(pArg1, pArg4);
    void* pLocal1 = sub_0000000142AE26E0(pArg1, (void*)nArg2);
    sub_00000001431F8960(pLocal1, (int*)pLocal1 + (nArg2), pArg3);
    sub_0000000142AE2080(pArg1, pLocal1);
    pArg1->p08 = (void*)nArg2;
    ((Bits64_0_63*)&pArg1->p10)->b = nArg2;
    return pArg1;
}
