// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A0CAC0;
struct Object_142A0CC20;
struct Object_142A0CC40;
struct Object_142A0CAC0
{
    char _unk0x00[0x100];
};
struct Object_142A0CC40
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
bool sub_000000014295C620(void*, void*, unsigned char, unsigned char);   // 0x000000014295C620
float sub_00000001429979B0();   // 0x00000001429979B0
// iblis: differs its result is used here
bool sub_0000000142997D60(void*, int);   // 0x0000000142997D60
// iblis: differs its result is read at the size this caller uses
void sub_0000000142A0CC20(Object_142A0CC20*);   // 0x0000000142A0CC20
void sub_0000000142A0CC40(Object_142A0CC40*);   // 0x0000000142A0CC40

// 0x0000000142A0CAC0
void sub_0000000142A0CAC0(Object_142A0CC40* pArg1)
{
    if (!sub_0000000142997D60(nullptr, 1))
        return;
    Object_142A0CAC0 tLocal1;
    sub_0000000140367BA0(&tLocal1, (void*)"Save %s", pArg1->p00);
    if (sub_000000014295C620(&tLocal1, (void*)"CTRL+S", 0, pArg1->n08))
        sub_0000000142A0CC40(pArg1);
    if (sub_000000014295C620((void*)"Close", (void*)"CTRL+W", 0, pArg1->n08))
        sub_0000000142A0CC20((Object_142A0CC20*)pArg1);
    sub_00000001429979B0();
}
