// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143278370;
struct Object_143278370_1;
struct Object_143278370_2;
struct Object_143278370
{
    char _unk0x00[0x18];
    Object_143278370_2* p18;            // 0x18
    char _unk0x20[0x40];
    void* p60;                          // 0x60
};
struct Object_143278370_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143278370_2
{
    char _unk0x00[0x60];
    Object_143278370_1* p60;            // 0x60
};


// 0x0000000143278370
void sub_0000000143278370(Object_143278370* pArg1, int nArg2, void* pArg3)
{
    ((void (*)(void*, int, void*))pArg1->p18->p60->p18)(pArg1->p60, nArg2, pArg3);
}
