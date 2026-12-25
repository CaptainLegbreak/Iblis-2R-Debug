// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F7FA80;
struct Object_140F7FA80
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                  // 0x40
};

extern char g_0000000145D92968[];   // 0x0000000145D92968
void sub_0000000140355830(void*, void*);   // 0x0000000140355830
void sub_0000000140F816F0(void*);   // 0x0000000140F816F0

// 0x0000000140F7FA80
void* sub_0000000140F7FA80(Object_140F7FA80* pArg1, void* pArg2)
{
    sub_0000000140355830(pArg1, pArg2);
    pArg1->p00 = g_0000000145D92968;
    sub_0000000140F816F0(&pArg1->n40);
    return pArg1;
}
