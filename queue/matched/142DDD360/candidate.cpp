// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDBF70;
struct Object_142DDD360;
struct Object_142DDD360
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17F];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x6F];
    unsigned char n200;                     // 0x200
    char _unk0x201[0xF];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                     // 0x218
    char _unk0x219[0xF];
    void* p228;                             // 0x228
};

void* sub_0000000142DD5640(void*);   // 0x0000000142DD5640
void* sub_0000000142DDBF40(void*);   // 0x0000000142DDBF40
void* sub_0000000142DDBF70(Object_142DDBF70*);   // 0x0000000142DDBF70
void* sub_0000000142DDC020(void*);   // 0x0000000142DDC020
void* sub_0000000142DDC050(void*);   // 0x0000000142DDC050

// 0x0000000142DDD360
void* sub_0000000142DDD360(Object_142DDD360* pArg1)
{
    sub_0000000142DD5640(&pArg1->n00);
    sub_0000000142DDC050(&pArg1->n10);
    sub_0000000142DDBF70((Object_142DDBF70*)(&pArg1->n190));
    sub_0000000142DDBF40(&pArg1->n200);
    pArg1->n210 = 0;
    sub_0000000142DDC020(&pArg1->n218);
    pArg1->p228 = nullptr;
    return pArg1;
}
