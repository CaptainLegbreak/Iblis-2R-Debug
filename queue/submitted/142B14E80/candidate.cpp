// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140534880_2;
struct Object_140534DF0;
struct Object_142B14E80;
struct Object_142B14E80_1;
struct Object_142B14E80_2;
struct Object_142B14E80
{
    int _unk0x00[3];
};
struct Object_142B14E80_1
{
    void* _unk0x00[2];
};
struct Object_142B14E80_2
{
    char _unk0x00[0x12C];
    unsigned char n12C;                 // 0x12C
};

void* sub_0000000140534DF0(Object_140534880_2*, Object_140534DF0*, Object_140534880_2*);   // 0x0000000140534DF0

// 0x0000000142B14E80
void* sub_0000000142B14E80(Object_142B14E80_2* pArg1, void* pArg2)
{
    Object_142B14E80_1 tLocal1;
    *(Object_142B14E80*)pArg2 = *(Object_142B14E80*)sub_0000000140534DF0((Object_140534880_2*)(&tLocal1), (Object_140534DF0*)(&pArg1->n12C), (Object_140534880_2*)"");
    return pArg2;
}
