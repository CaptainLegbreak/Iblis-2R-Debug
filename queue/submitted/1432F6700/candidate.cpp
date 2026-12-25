// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432F6700;
struct Object_1432F6700_1;
struct Object_1432F6700_2;
struct Object_1432F6700
{
    unsigned char n00;                  // 0x00
};
struct Object_1432F6700_1
{
    char _unk0x00[0x20];
    Object_1432F6700* p20;              // 0x20
};
struct Object_1432F6700_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_00000001432D1220(void*, void*);   // 0x00000001432D1220

// 0x00000001432F6700
void sub_00000001432F6700(Object_1432F6700_1* pArg1, void* pArg2)
{
    Object_1432F6700_2* pLocal1 = (Object_1432F6700_2*)pArg2;
    sub_00000001432D1220((void*)(*(long long*)((char*)(&pArg1->p20->n00) + 40)), &pLocal1->n10);
}
