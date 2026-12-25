// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140656E30;
struct Object_140656E30_1;
struct Object_140656E30
{
    char _unk0x00[0x10];
    Object_140656E30_1* p10;            // 0x10
};
struct Object_140656E30_1
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
};

void* sub_000000014037ECD0(void*, void*);   // 0x000000014037ECD0
// iblis: differs the result is used here

// 0x0000000140656E30
void* sub_0000000140656E30(void* pArg1, void* pArg2)
{
    Object_140656E30* pLocal1 = (Object_140656E30*)pArg1;
    return sub_000000014037ECD0(&pLocal1->p10->n34, pArg2);
}
