// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433BA210;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_1433BA210
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void* sub_0000000140335350(void*, void*);   // 0x0000000140335350
void* sub_0000000140336120(void*, void*);   // 0x0000000140336120
// iblis: differs the result is used here
void sub_0000000140347710(void*, void*);   // 0x0000000140347710
void sub_00000001433B9A50(long long, long long, void*);   // 0x00000001433B9A50

// 0x00000001433BA210
void* sub_00000001433BA210(Object_1433BA210* pArg1, unsigned long long n, void* value, void* alloc)
{
    sub_0000000140335350(pArg1, alloc);
    void* elements = sub_0000000140336120(pArg1, (void*)n);
    sub_00000001433B9A50((long long)elements, (long long)((char*)elements + n), value);
    sub_0000000140347710(pArg1, elements);
    pArg1->p08 = (void*)n;
    ((Bits64_0_63*)&pArg1->p10)->b = n;
    return pArg1;
}
