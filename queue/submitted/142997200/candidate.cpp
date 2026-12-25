// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142997200;
struct Object_142997200
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xCF];
    unsigned char nE0;                  // 0xE0
};

void* sub_000000014298C340();   // 0x000000014298C340
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20

// 0x0000000142997200
void* sub_0000000142997200(void* pArg1)
{
    Object_142997200* pLocal1 = (Object_142997200*)sub_000000014298C340();
    sub_000000014299FA20(pArg1, &pLocal1->nE0, &pLocal1->n10);
    return pArg1;
}
