// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_0000000140755B80;
struct Object_14168CD80;
struct Object_14168CE60;
struct Object_14168CED0;
struct Object_1416BBA50;
struct Object_1416BBA50
{
    char _unk0x00[0x388];
    unsigned char n388;                     // 0x388
    unsigned char n389;                     // 0x389
    unsigned char n38A;                     // 0x38A
    unsigned char n38B;                     // 0x38B
    unsigned char n38C;                     // 0x38C
};

Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
int sub_000000014168CD80(Object_14168CD80*);   // 0x000000014168CD80
int sub_000000014168CDE0(void*);   // 0x000000014168CDE0
int sub_000000014168CE30(void*);   // 0x000000014168CE30
int sub_000000014168CE60(Object_14168CE60*);   // 0x000000014168CE60
int sub_000000014168CED0(Object_14168CED0*);   // 0x000000014168CED0

// 0x00000001416BBA50
int sub_00000001416BBA50(Object_1416BBA50* pArg1)
{
    int nLocal1 = 4;
    if (pArg1->n388)
        nLocal1 += sub_000000014168CD80((Object_14168CD80*)sub_000000014168C990());
    if (pArg1->n389)
        nLocal1 += sub_000000014168CDE0(sub_000000014168C990());
    if (pArg1->n38A)
        nLocal1 += sub_000000014168CE30(sub_000000014168C990());
    if (pArg1->n38B)
        nLocal1 += sub_000000014168CE60((Object_14168CE60*)sub_000000014168C990());
    if (pArg1->n38C)
        nLocal1 += sub_000000014168CED0((Object_14168CED0*)sub_000000014168C990());
    return nLocal1;
}
