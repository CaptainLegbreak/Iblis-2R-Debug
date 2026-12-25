// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145804A90;
struct Object_145804A90_1;
struct Object_145804A90_2;
struct Object_145804A90
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_145804A90_1
{
    void* p00;                          // 0x00
};
struct Object_145804A90_2
{
    long long _unk0x00[1];
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void sub_0000000143D83430(void*, void*);   // 0x0000000143D83430
void* sub_00000001457BB900(void*);   // 0x00000001457BB900

// 0x0000000145804A90
void* sub_0000000145804A90(Object_145804A90* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143D83430(pArg1, sub_00000001403BE2C0(pArg3));
    *(Object_145804A90_2*)&pArg1->p28 = *(Object_145804A90_2*)&((Object_145804A90_1*)sub_00000001457BB900(pArg2))->p00;
    return pArg1;
}
