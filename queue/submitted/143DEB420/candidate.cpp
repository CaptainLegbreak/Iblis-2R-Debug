// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DEB420;
struct Object_143DEB420_1;
struct Object_143DEB420
{
    void* _unk0x00[2];
};
struct Object_143DEB420_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D8B10(void*, void*);   // 0x00000001405D8B10
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00

// 0x0000000143DEB420
void sub_0000000143DEB420(Object_143DEB420_1* pArg1)
{
    Object_143DEB420 tLocal1;
    sub_00000001405D8B10(&tLocal1, 0);
    sub_00000001405D9D00(&pArg1->n50, &tLocal1);
    sub_000000014055D760(&tLocal1);
}
