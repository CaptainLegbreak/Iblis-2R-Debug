// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413AE100;
struct Object_1413AE100
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0

// 0x00000001413AE100
void* sub_00000001413AE100(Object_1413AE100* pArg1)
{
    return sub_00000001403975D0(&pArg1->n118) ? 0 : sub_000000014033DC20(&pArg1->n118);
}
