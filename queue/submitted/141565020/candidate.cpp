// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141565020;
struct Object_141565020_1;
struct Object_141565020_2;
struct Object_141565020
{
    void* p00;                          // 0x00
};
struct Object_141565020_1
{
    Object_141565020* p00;              // 0x00
};
struct Object_141565020_2
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_00000001413AD9C0(void*);   // 0x00000001413AD9C0

// 0x0000000141565020
bool sub_0000000141565020(Object_141565020_1* pArg1, Object_141565020_2* pArg2)
{
    return sub_00000001413AD9C0(sub_000000014049A420(&pArg2->n00)) == pArg1->p00->p00;
}
