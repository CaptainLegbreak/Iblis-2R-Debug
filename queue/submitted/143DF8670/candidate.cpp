// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DF8670;
struct Object_143DF8670_1;
struct Object_143DF8670
{
    void* _unk0x00[2];
};
struct Object_143DF8670_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D8B10(void*, void*);   // 0x00000001405D8B10
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00

// 0x0000000143DF8670
void sub_0000000143DF8670(Object_143DF8670_1* pArg1)
{
    Object_143DF8670 tLocal1;
    sub_00000001405D8B10(&tLocal1, 0);
    sub_00000001405D9D00(&pArg1->n58, &tLocal1);
    sub_000000014055D760(&tLocal1);
}
