// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1404774B0;
struct Object_1404774B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x1F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140477390(void*);   // 0x0000000140477390
void sub_00000001404773B0(void*);   // 0x00000001404773B0
void sub_00000001404773D0(void*);   // 0x00000001404773D0
void sub_00000001404773F0(void*);   // 0x00000001404773F0

// 0x00000001404774B0
void sub_00000001404774B0(Object_1404774B0* pArg1)
{
    sub_0000000140477390(&pArg1->nE0);
    sub_00000001404773F0(&pArg1->nC0);
    sub_00000001404773D0(&pArg1->n98);
    sub_0000000140477390(&pArg1->n78);
    sub_00000001404773F0(&pArg1->n58);
    sub_00000001404773B0(&pArg1->n38);
    FreeBuffer(*(Buffer*)(&pArg1->n08));
}
