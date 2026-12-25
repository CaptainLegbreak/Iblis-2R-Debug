// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B16BA0;
struct Object_140B16BA0_1;
struct Object_140B16BA0
{
    long long _unk0x00[2];
};
struct Object_140B16BA0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140B16E90(void*);   // 0x0000000140B16E90
void* sub_0000000140B17170(void*);   // 0x0000000140B17170
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140B16BA0
void* sub_0000000140B16BA0(Object_140B16BA0_1* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    *(Object_140B16BA0*)pArg1 = *(Object_140B16BA0*)sub_0000000140B16E90(pArg3);
    sub_0000000140B17170(&pArg1->n10);
    return pArg1;
}
