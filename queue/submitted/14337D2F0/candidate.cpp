// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337D2F0;
struct Object_14337D2F0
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
    char _unk0x59[0x14F];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x7];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x2F];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x3F];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x27];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x7];
    unsigned char n250;                     // 0x250
    char _unk0x251[0xF];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x7];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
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
void* sub_000000014337A960(int*);   // 0x000000014337A960
void* sub_000000014337A980(int*);   // 0x000000014337A980
void* sub_000000014337A9A0(int*);   // 0x000000014337A9A0
void* sub_000000014337A9C0(int*);   // 0x000000014337A9C0
void* sub_000000014337A9E0(int*);   // 0x000000014337A9E0

// 0x000000014337D2F0
void* sub_000000014337D2F0(Object_14337D2F0* pArg1)
{
    sub_000000014337A880(&pArg1->n00);
    sub_000000014337A960((int*)(&pArg1->n10));
    sub_000000014337A980((int*)(&pArg1->n28));
    sub_000000014337A940(&pArg1->n40);
    sub_000000014337A8A0(&pArg1->n58);
    sub_000000014337A840((int*)(&pArg1->n1A8));
    sub_000000014337A900((int*)(&pArg1->n1B0));
    sub_000000014337A8E0((int*)(&pArg1->n1E0));
    sub_000000014337A920((int*)(&pArg1->n220));
    sub_000000014337A9E0((int*)(&pArg1->n248));
    sub_000000014337A9A0((int*)(&pArg1->n250));
    sub_000000014337A860((int*)(&pArg1->n260));
    sub_000000014337A8C0((int*)(&pArg1->n268));
    sub_000000014337A9C0((int*)(&pArg1->n280));
    return pArg1;
}
