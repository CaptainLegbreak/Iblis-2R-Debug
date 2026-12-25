// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14535D740;
struct Object_14535D740
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x4F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                  // 0x90
};

extern char g_0000000149405DB8[];   // 0x0000000149405DB8
void sub_0000000145355FE0(void*);   // 0x0000000145355FE0
void sub_00000001453604F0(void*);   // 0x00000001453604F0
void sub_0000000145360520(void*);   // 0x0000000145360520
void sub_0000000145360560(void*);   // 0x0000000145360560

// 0x000000014535D740
void sub_000000014535D740(Object_14535D740* pArg1)
{
    pArg1->p00 = g_0000000149405DB8;
    sub_00000001453604F0(&pArg1->n90);
    sub_00000001453604F0(&pArg1->n68);
    sub_0000000145360520(&pArg1->n18);
    sub_0000000145355FE0(&pArg1->n08);
    sub_0000000145360560(pArg1);
}
