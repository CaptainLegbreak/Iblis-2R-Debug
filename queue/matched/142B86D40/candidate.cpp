// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B86D40;
struct Object_142B86D40
{
    char _unk0x00[0x93F4];
    unsigned int n93F4;                 // 0x93F4
    char _unk0x93F8[0x1D178];
    long long a26570[1];
};

void sub_00000001431492A0(void*, int, void*);   // 0x00000001431492A0

// 0x0000000142B86D40
void sub_0000000142B86D40(Object_142B86D40* pArg1, void* pArg2)
{
    sub_00000001431492A0(pArg2, 15, (void*)pArg1->a26570[pArg1->n93F4]);
}
