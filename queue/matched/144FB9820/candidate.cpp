// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FB8F50;
struct Object_144FB9820;
struct Object_144FB9820_1;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_144FB9820
{
    long long _unk0x00[3];
};
struct Object_144FB9820_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void sub_0000000144FB8F50(Object_144FB8F50*, Object_144FB8F50*, void*);   // 0x0000000144FB8F50
void sub_0000000144FB9530(void*, void*);   // 0x0000000144FB9530
void sub_0000000144FBA530(void*, void*);   // 0x0000000144FBA530
void* sub_0000000144FBA620(void*, void*);   // 0x0000000144FBA620

// 0x0000000144FB9820
void* sub_0000000144FB9820(Object_144FB9820_1* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    sub_0000000144FB9530(pArg1, pArg4);
    void* pLocal1 = sub_0000000144FBA620(pArg1, (void*)nArg2);
    sub_0000000144FB8F50((Object_144FB8F50*)pLocal1, (Object_144FB8F50*)(&((Object_144FB9820*)pLocal1)[nArg2]), pArg3);
    sub_0000000144FBA530(pArg1, pLocal1);
    pArg1->p08 = (void*)nArg2;
    ((Bits64_0_63*)&pArg1->p10)->b = nArg2;
    return pArg1;
}
