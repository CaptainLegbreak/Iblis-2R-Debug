// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413AE190;
struct Object_1413AE190
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0

// 0x00000001413AE190
void* sub_00000001413AE190(Object_1413AE190* pArg1)
{
    return sub_00000001403975D0(&pArg1->nC0) ? 0 : sub_000000014033DC20(&pArg1->nC0);
}
