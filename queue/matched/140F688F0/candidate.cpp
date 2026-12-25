// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F688F0;
struct Object_140F688F0_1;
struct Object_140F688F0
{
    void* p00;                          // 0x00
};
struct Object_140F688F0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_0000000140362490(void*, void*);   // 0x0000000140362490

// 0x0000000140F688F0
bool sub_0000000140F688F0(Object_140F688F0* pArg1, Object_140F688F0_1* pArg2)
{
    return pArg2 && sub_0000000140362490(pArg1->p00, &pArg2->n10);
}
