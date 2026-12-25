// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145187130;
struct Object_145187130_1;
struct Object_145187130
{
    char _unk0x00[0x148];
    unsigned char n148;                 // 0x148
};
struct Object_145187130_1
{
    void* _unk0x00[2];
};

void* sub_000000014518EC30(void*, void*);   // 0x000000014518EC30
void sub_0000000145193470(void*);   // 0x0000000145193470
void sub_00000001451940B0(void*, void*);   // 0x00000001451940B0

// 0x0000000145187130
void sub_0000000145187130(Object_145187130* pArg1, void* pArg2)
{
    Object_145187130_1 tLocal1;
    sub_00000001451940B0(&pArg1->n148, sub_000000014518EC30(&tLocal1, pArg2));
    sub_0000000145193470(&tLocal1);
}
