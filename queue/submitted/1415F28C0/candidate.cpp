// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437ACDA0;
struct Object_1437ADCA0;
struct Object_1415F28C0;
struct Object_1415F28C0_1;
struct Object_1415F28C0_2;
struct Object_1415F28C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[1];
};
struct Object_1415F28C0_1
{
    unsigned short n00;                 // 0x00
};
struct Object_1415F28C0_2
{
    int _unk0x00[343];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void sub_00000001415F47C0(void*, void*, void*, void*, void*, void*);   // 0x00000001415F47C0
// iblis: differs the types here are placeholders, and the code is the same
bool bcEncodeBase64(unsigned char*, unsigned long long*, Object_1437ACDA0*, Object_1437ADCA0*);   // 0x00000001437ACDA0

// 0x00000001415F28C0
void* sub_00000001415F28C0(void* pArg1, Object_1415F28C0_1* pArg2)
{
    Object_1415F28C0_2 tLocal2 = {};
    Object_1415F28C0 tLocal1;
    tLocal1.p08 = (void*)((unsigned long long)(unsigned int)pArg2->n00 + 4);
    tLocal1.p00 = (void*)1372;
    bcEncodeBase64((unsigned char*)(&tLocal2), (unsigned long long*)(&tLocal1), (Object_1437ACDA0*)pArg2, (Object_1437ADCA0*)tLocal1.p08);
    int nLocal3;
    tLocal1.p10 = Allocator_143E5C680(&nLocal3);
    tLocal1.p18 = tLocal1.p00;
    sub_00000001415F47C0(pArg1, &tLocal2, 0, tLocal1.p18, tLocal1.p10, 0);
    return pArg1;
}
