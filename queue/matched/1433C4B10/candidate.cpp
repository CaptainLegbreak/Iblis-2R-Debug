// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C4B10;
struct Object_1433C4B10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x14F];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x7];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x2F];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x3F];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x17];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x7];
    unsigned char n298;                     // 0x298
    char _unk0x299[0x7];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x27];
    unsigned char n2C8;                     // 0x2C8
    char _unk0x2C9[0x7];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0xF];
    unsigned char n2E0;                     // 0x2E0
    char _unk0x2E1[0x7];
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0x17];
    unsigned char n300;                     // 0x300
};

void* sub_000000014337A840(int*);   // 0x000000014337A840
void* sub_000000014337A860(int*);   // 0x000000014337A860
void* sub_000000014337A880(void*);   // 0x000000014337A880
void* sub_000000014337A8A0(void*);   // 0x000000014337A8A0
void* sub_000000014337A8C0(int*);   // 0x000000014337A8C0
void* sub_000000014337A8E0(int*);   // 0x000000014337A8E0
void* sub_000000014337A900(int*);   // 0x000000014337A900
void* sub_000000014337A920(int*);   // 0x000000014337A920
void* sub_000000014337A940(void*);   // 0x000000014337A940
void* sub_000000014337A9A0(int*);   // 0x000000014337A9A0
void* sub_000000014337A9C0(int*);   // 0x000000014337A9C0
void* sub_000000014337A9E0(int*);   // 0x000000014337A9E0
void* sub_00000001433C4950(int*);   // 0x00000001433C4950
void* sub_00000001433C4970(void*);   // 0x00000001433C4970
void* sub_00000001433C4990(int*);   // 0x00000001433C4990
void* sub_00000001433C49B0(int*);   // 0x00000001433C49B0
void* sub_00000001433C49D0(int*);   // 0x00000001433C49D0
void* sub_00000001433C49F0(int*);   // 0x00000001433C49F0
void* sub_00000001433C4A30(int*);   // 0x00000001433C4A30
void* sub_00000001433C4A50(int*);   // 0x00000001433C4A50

// 0x00000001433C4B10
void* sub_00000001433C4B10(Object_1433C4B10* pArg1)
{
    sub_000000014337A880(&pArg1->n00);
    sub_00000001433C4970(&pArg1->n10);
    sub_000000014337A940(&pArg1->n28);
    sub_00000001433C4990((int*)(&pArg1->n40));
    sub_00000001433C49B0((int*)(&pArg1->n58));
    sub_00000001433C49D0((int*)(&pArg1->n70));
    sub_00000001433C49F0((int*)(&pArg1->n88));
    sub_000000014337A8A0(&pArg1->nB0);
    sub_000000014337A840((int*)(&pArg1->n200));
    sub_000000014337A900((int*)(&pArg1->n208));
    sub_000000014337A8E0((int*)(&pArg1->n238));
    sub_00000001433C4950((int*)(&pArg1->n278));
    sub_00000001433C4A30((int*)(&pArg1->n290));
    sub_00000001433C4A50((int*)(&pArg1->n298));
    sub_000000014337A920((int*)(&pArg1->n2A0));
    sub_000000014337A9E0((int*)(&pArg1->n2C8));
    sub_000000014337A9A0((int*)(&pArg1->n2D0));
    sub_000000014337A860((int*)(&pArg1->n2E0));
    sub_000000014337A8C0((int*)(&pArg1->n2E8));
    sub_000000014337A9C0((int*)(&pArg1->n300));
    return pArg1;
}
