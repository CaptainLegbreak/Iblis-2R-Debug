// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451EC540;
struct Object_1451EC540
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned short n50;                 // 0x50
    char _unk0x52[0x6];
    unsigned char n58;                  // 0x58
};

void* InlineString16(void*);   // 0x0000000140339830
void* Map_1413144C0(void*);   // 0x00000001404764E0
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0

// 0x00000001451EC540
void* sub_00000001451EC540(Object_1451EC540* pArg1)
{
    pArg1->n00 = 0;
    InlineString16(&pArg1->n08);
    sub_000000014055D2E0(&pArg1->n30);
    pArg1->n50 = 0;
    Map_1413144C0(&pArg1->n58);
    return pArg1;
}
