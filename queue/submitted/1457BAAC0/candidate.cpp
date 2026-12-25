// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457BAAC0;
struct Object_1457BAAC0;
struct Object_1457BAAC0_2;
struct Object_1457BAAC0
{
    void* _unk0x00[2];
};
struct Object_1457BAAC0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_00000001457BA900(void*, long long, void*, void*, void*);   // 0x00000001457BA900

// 0x00000001457BAAC0
void* sub_00000001457BAAC0(Object_1457BAAC0_2* pArg1, void* pArg2, long long nArg3, void* pArg4, void* pArg5)
{
    Object_1457BAAC0 tLocal1;
    tLocal1 = *(Object_1457BAAC0*)pArg4;
    sub_00000001457BA900(pArg2, nArg3, &pArg1->n08, &tLocal1, pArg5);
    return pArg2;
}
