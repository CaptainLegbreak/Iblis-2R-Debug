// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416A5770;
struct UISystem;
struct Object_1416A5770
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x3F];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x87];
    unsigned char n160;                     // 0x160
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336790();   // 0x0000000140336790
void sub_00000001404866F0(unsigned char);   // 0x00000001404866F0
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
void sub_000000014051D480(void*);   // 0x000000014051D480
void sub_0000000140535F70(unsigned char);   // 0x0000000140535F70
void* sub_0000000140580150();   // 0x0000000140580150
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_00000001406EE1A0();   // 0x00000001406EE1A0
bool PrismFinishCutscene();   // 0x000000014103D0A0
void sub_00000001416A5970(void*, unsigned char);   // 0x00000001416A5970
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x00000001416A5770
void sub_00000001416A5770(Object_1416A5770* pArg1)
{
    pArg1->n90 = 0;
    sub_000000014051D480(&pArg1->n98);
    sub_00000001416A5970(pArg1, 0);
    sub_00000001406EE1A0();
    if (sub_0000000142A47E70(sub_0000000140580150()))
        sub_00000001404866F0(1);
    sub_0000000140513140(sub_0000000140512880());
    if (!sub_0000000140336790())
        sub_0000000140535F70(1);
    PrismFinishCutscene();
    if (sub_0000000140699710(&pArg1->nD8) && sub_0000000140699710(&pArg1->n160))
        ((UISystem*)(&pArg1->nD8))->Broadcast();
}
