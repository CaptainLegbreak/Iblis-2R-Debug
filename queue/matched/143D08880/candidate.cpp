// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D08C20;
struct Object_143D08880;
struct Object_143D08880_1;
struct Object_143D08880_2;
struct Object_143D08880
{
    void* p00;                          // 0x00
    char _unk0x08[0x14];
    int n1C;                            // 0x1C
};
struct Object_143D08880_1
{
    char _unk0x00[0x10];
    long long n10;                      // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    char _unk0x28[0x20];
    void* p48;                          // 0x48
    char _unk0x50[0x14];
    int n64;                            // 0x64
    char _unk0x68[0x10];
    unsigned char n78;                  // 0x78
};
struct Object_143D08880_2
{
    long long _unk0x00[6];
};

void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
namespace blz { 
unsigned long long GetSystemTime();   // 0x0000000143794CB0
}
void sub_0000000143D08C20(Object_143D08C20*);   // 0x0000000143D08C20
void sub_0000000143D0B6F0(void*);   // 0x0000000143D0B6F0

// 0x0000000143D08880
void sub_0000000143D08880(Object_143D08880_1* pArg1, Object_143D08880* pArg2)
{
    void* pLocal1 = (void*)blz::GetSystemTime();
    void* pLocal2;
    if (pArg2->p00 != pArg1->p48 || pArg2->n1C != pArg1->n64 || (pLocal2 = sub_0000000140419150(pLocal1, pArg1->p20), sub_0000000140755210((long long)pLocal2, pArg1->n10)))
    {
        sub_0000000143D0B6F0(&pArg1->n78);
        *(Object_143D08880_2*)(&pArg1->p48) = *(Object_143D08880_2*)pArg2;
        sub_0000000143D08C20((Object_143D08C20*)pArg1);
        pArg1->p20 = pLocal1;
    }
}
