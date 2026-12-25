// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373D180;
struct Object_14373D180
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x4F];
    unsigned char n60;                  // 0x60
};

extern char g_000000014826A980[];   // 0x000000014826A980
extern char g_000000014826A9A8[];   // 0x000000014826A9A8
void sub_000000014373D0B0(void*);   // 0x000000014373D0B0
void sub_000000014373E710(void*);   // 0x000000014373E710
void sub_000000014373E750(void*);   // 0x000000014373E750

// 0x000000014373D180
void sub_000000014373D180(Object_14373D180* pArg1)
{
    pArg1->p00 = g_000000014826A980;
    pArg1->p08 = g_000000014826A9A8;
    sub_000000014373E750(&pArg1->n60);
    sub_000000014373E710(&pArg1->n10);
    sub_000000014373D0B0(pArg1);
}
