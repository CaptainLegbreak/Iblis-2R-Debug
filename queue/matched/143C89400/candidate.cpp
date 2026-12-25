// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C89400;
struct Object_143C89400_1;
struct Object_143C89400
{
    void* _unk0x00[29];
};
struct Object_143C89400_1
{
    void* p00;                          // 0x00
};

void* sub_0000000143C895E0(void*);   // 0x0000000143C895E0

// 0x0000000143C89400
void* sub_0000000143C89400(Object_143C89400_1* pArg1, unsigned long long nArg2)
{
    return &((Object_143C89400*)sub_0000000143C895E0(pArg1))[(unsigned long long)((char*)pArg1->p00 + nArg2) % 101];
}
