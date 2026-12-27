// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141608E00;
struct Object_141608E00
{
    char _unk0x00[0xC21];
    unsigned char nC21;                     // 0xC21
    unsigned char nC22;                     // 0xC22
    unsigned char nC23;                     // 0xC23
    char _unk0xC24[0x420];
    unsigned char an1044[1];                // 0x1044
    char _unk0x1045[0x3FF];
    int n1444;                              // 0x1444
    char _unk0x1448[0x38];
    void* p1480;                            // 0x1480
};

void sub_00000001416007A0(void*);   // 0x00000001416007A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000141608330(void*);   // 0x0000000141608330
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141608DB0(void*);   // 0x0000000141608DB0
// iblis: differs the types here are placeholders, and the code is the same
void OsIMEEnable(unsigned char);   // 0x000000014371AD30
void OsIMECancelComposition();   // 0x000000014371B020

// 0x0000000141608E00
void sub_0000000141608E00(Object_141608E00* pArg1)
{
    pArg1->n1444 = 0;
    pArg1->an1044[0] = 0;
    sub_0000000141608DB0(pArg1);
    if (pArg1->p1480)
        sub_00000001416007A0(pArg1->p1480);
    pArg1->nC22 = 0;
    if (pArg1->nC23)
    {
        pArg1->nC21 = 0;
        sub_0000000141608330(pArg1);
    }
    OsIMECancelComposition();
    OsIMEEnable(0);
}
