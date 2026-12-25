// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373C5A0;
struct Object_14373C5A0_1;
struct Object_14373C6A0;
struct sub_000000014373A020_Self;
struct Object_143739710;
struct Object_143739710_1;
struct Object_143739710
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_143739710_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x43F];
    unsigned char n450;                 // 0x450
};

unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
void sub_000000014372FB60(void*);   // 0x000000014372FB60
void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0
void sub_000000014372FD10(unsigned char, void*);   // 0x000000014372FD10
bool sub_0000000143739620(void*);   // 0x0000000143739620
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000143739FB0(void*, void*);   // 0x0000000143739FB0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014373A020(sub_000000014373A020_Self*);   // 0x000000014373A020
void sub_000000014373C5A0(Object_14373C5A0*, Object_14373C5A0_1*);   // 0x000000014373C5A0
void sub_000000014373C6A0(Object_14373C6A0*);   // 0x000000014373C6A0

// 0x0000000143739710
void sub_0000000143739710(Object_143739710_1* pArg1, Object_143739710* pArg2, unsigned char nArg3)
{
    sub_000000014372FB60(pArg2);
    sub_000000014372FBB0(!(sub_000000014372DF50(&pArg2->n06) % 8) ? true : false);
    if (!pArg1->n08 || pArg1->n10)
    {
        return;
    }
    if (sub_0000000143739FB0(pArg1, pArg2))
    {
        sub_000000014372FD10(!pArg1->n0A && !sub_0000000143739620(pArg1) ? false : true, (void*)"core: monitor, increase buffer size for send and recv.\n");
        sub_000000014373A020((sub_000000014373A020_Self*)pArg1);
        sub_000000014373C6A0((Object_14373C6A0*)pArg1);
    }
    sub_000000014373C5A0((Object_14373C5A0*)pArg1, (Object_14373C5A0_1*)pArg2);
    if (nArg3 && pArg1->n08 && pArg1->n09 && pArg1->n0C == 3)
    {
        sub_000000014373A020((sub_000000014373A020_Self*)pArg1);
        if (pArg1->n450)
        {
            sub_000000014373C6A0((Object_14373C6A0*)pArg1);
        }
        sub_000000014373A020((sub_000000014373A020_Self*)pArg1);
    }
}
