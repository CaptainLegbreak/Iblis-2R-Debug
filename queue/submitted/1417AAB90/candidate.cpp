// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1417AAB90;
struct Object_1417AAB90
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
    char _unk0x179[0xF];
    unsigned char n188;                     // 0x188
    char _unk0x189[0xB7];
    unsigned char n240;                     // 0x240
    char _unk0x241[0xC17];
    unsigned char nE58;                     // 0xE58
    char _unk0xE59[0x2F7];
    unsigned char n1150;                    // 0x1150
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_00000001416FE860(void*);   // 0x00000001416FE860
void sub_00000001417AA7D0(void*);   // 0x00000001417AA7D0
void sub_00000001417AA7F0(void*);   // 0x00000001417AA7F0
void sub_00000001417AA810(void*);   // 0x00000001417AA810
void sub_00000001417AAAE0(void*);   // 0x00000001417AAAE0

// 0x00000001417AAB90
void sub_00000001417AAB90(Object_1417AAB90* pArg1)
{
    sub_00000001417AAAE0(&pArg1->n1150);
    sub_00000001417AA7F0(&pArg1->nE58);
    sub_00000001417AA7D0(&pArg1->n240);
    FreeBuffer(*(Buffer*)(&pArg1->n188));
    sub_00000001417AA810(&pArg1->n178);
    sub_00000001416FE860(pArg1);
}
