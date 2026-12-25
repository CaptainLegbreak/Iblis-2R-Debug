// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_141093B10;
struct Object_141093B10
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB7];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0xB7];
    unsigned char n198;                     // 0x198
    char _unk0x199[0xB7];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x1F];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x1F];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x1F];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x1F];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x17];
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0x1A7];
    unsigned char n490;                     // 0x490
    char _unk0x491[0x1917];
    unsigned char n1DA8;                    // 0x1DA8
    char _unk0x1DA9[0x1F];
    unsigned char n1DC8;                    // 0x1DC8
    char _unk0x1DC9[0x27];
    unsigned char n1DF0;                    // 0x1DF0
    char _unk0x1DF1[0x7F];
    unsigned char n1E70;                    // 0x1E70
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
float sub_00000001410931A0(void*);   // 0x00000001410931A0
void sub_00000001410931E0(void*);   // 0x00000001410931E0
void sub_0000000141093260(void*);   // 0x0000000141093260
void sub_0000000141093650(void*);   // 0x0000000141093650
void sub_0000000141093690(void*);   // 0x0000000141093690
void sub_00000001410937D0(void*);   // 0x00000001410937D0
void sub_00000001410937F0(void*);   // 0x00000001410937F0
void sub_0000000141093850(void*);   // 0x0000000141093850
void sub_0000000141093870(void*);   // 0x0000000141093870
void sub_0000000141093ED0(void*);   // 0x0000000141093ED0

// 0x0000000141093B10
void sub_0000000141093B10(Object_141093B10* pArg1)
{
    sub_00000001410931E0(&pArg1->n1E70);
    sub_0000000141093690(&pArg1->n1DF0);
    sub_00000001410937F0(&pArg1->n1DC8);
    sub_00000001410937F0(&pArg1->n1DA8);
    sub_0000000141093260(&pArg1->n490);
    sub_00000001410931A0(&pArg1->n2E8);
    sub_0000000141093650(&pArg1->n2D0);
    sub_0000000141093850(&pArg1->n2B0);
    sub_00000001410937D0(&pArg1->n290);
    sub_0000000141093870(&pArg1->n270);
    sub_0000000141093870(&pArg1->n250);
    FreeBuffer(*(Buffer*)(&pArg1->n198));
    FreeBuffer(*(Buffer*)(&pArg1->nE0));
    FreeBuffer(*(Buffer*)(&pArg1->n28));
    sub_0000000141093ED0(pArg1);
}
