// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140423F20;
struct Object_140423F20_1;
#pragma pack(push, 1)
struct Object_140423F20
{
    char _unk0x00[0xB3];
    unsigned short nB3;                 // 0xB3
};
#pragma pack(pop)
struct Object_140423F20_1
{
    int n00;                            // 0x00
};

void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0

// 0x0000000140423F20
int sub_0000000140423F20(void* pArg1, int nArg2, Object_140423F20_1* pArg3)
{
    return nArg2 + ((Object_140423F20*)sub_0000000140421DC0(pArg3->n00, 0, 1))->nB3;
}
