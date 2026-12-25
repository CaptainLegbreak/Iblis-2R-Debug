// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C7D830;
struct Object_142C7D830_1;
struct Object_142C7D830
{
    void* _unk0x00[8];
};
struct Object_142C7D830_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

void sub_0000000142C868C0(void*, void*);   // 0x0000000142C868C0

// 0x0000000142C7D830
void* sub_0000000142C7D830(Object_142C7D830_1* pArg1, void* pArg2, void* pArg3)
{
    *(Object_142C7D830*)pArg1 = *(Object_142C7D830*)pArg2;
    void* pLocal1 = &pArg1->n40;
    sub_0000000142C868C0(pLocal1, pArg3);
    return pArg1;
}
