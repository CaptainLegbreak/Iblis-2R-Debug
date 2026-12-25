// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D08960;
struct Object_143D08960_1;
struct Object_143D08960_2;
struct Object_143D08960_3;
struct Object_143D08960
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
};
struct Object_143D08960_1
{
    void* p00;                          // 0x00
};
struct Object_143D08960_2
{
    void* p00;                          // 0x00
};
struct Object_143D08960_3
{
    long long _unk0x00[1];
};

void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
void* sub_000000014068DA70(void*, void*);   // 0x000000014068DA70
namespace blz { 
unsigned long long GetSystemTime();   // 0x0000000143794CB0
}

// 0x0000000143D08960
void* sub_0000000143D08960(Object_143D08960* pArg1, Object_143D08960_1* pArg2)
{
    void* pLocal1 = (void*)blz::GetSystemTime();
    void* pLocal2 = sub_0000000140419150(pLocal1, pArg1->p20);
    void* pLocal3 = sub_000000014068DA70(pArg1->p10, pLocal2);
    Object_143D08960_2* pLocal4 = (long long)pLocal3 > 0 ? (Object_143D08960_2*)(&pLocal3) : (Object_143D08960_2*)"";
    *(Object_143D08960_3*)&pArg2->p00 = *(Object_143D08960_3*)&pLocal4->p00;
    return pArg2;
}
