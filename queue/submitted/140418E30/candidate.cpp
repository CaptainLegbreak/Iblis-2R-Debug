// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140418E30;
struct Object_140418E30_1;
struct Object_140418E30
{
    int _unk0x00[3];
};
struct Object_140418E30_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_000000014041B650(void*);   // 0x000000014041B650

// 0x0000000140418E30
void* sub_0000000140418E30(Object_140418E30_1* pArg1, void* pArg2)
{
    *(Object_140418E30*)(&pArg1->n20) = *(Object_140418E30*)sub_000000014041B650(pArg2);
    return pArg1;
}
