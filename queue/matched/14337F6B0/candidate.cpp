// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337F6B0;
struct Object_14337F6B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x6F];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3F];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x4F];
    unsigned char n100;                 // 0x100
};

void sub_000000014337FAE0(void*);   // 0x000000014337FAE0
void sub_000000014337FB90(void*);   // 0x000000014337FB90
void sub_000000014337FED0(void*);   // 0x000000014337FED0
void sub_000000014337FF10(void*);   // 0x000000014337FF10

// 0x000000014337F6B0
void sub_000000014337F6B0(Object_14337F6B0* pArg1)
{
    sub_000000014337FAE0(&pArg1->n100);
    sub_000000014337FF10(&pArg1->nB0);
    sub_000000014337FB90(&pArg1->n70);
    sub_000000014337FED0(&pArg1->n00);
}
