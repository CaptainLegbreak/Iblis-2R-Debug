// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140673980;
struct Object_140673980
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

void* sub_0000000140590D40(void*);   // 0x0000000140590D40

// 0x0000000140673980
void* sub_0000000140673980(Object_140673980* pArg1)
{
    sub_0000000140590D40(pArg1);
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    return pArg1;
}
