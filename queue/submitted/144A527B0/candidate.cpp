// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144A527B0;
struct Object_144A527B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                  // 0xE8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000144854790(void*);   // 0x0000000144854790
void sub_00000001448547C0(void*);   // 0x00000001448547C0
void sub_0000000144854880(void*);   // 0x0000000144854880
void sub_0000000144A57220(void*);   // 0x0000000144A57220
void sub_0000000144A572C0(void*);   // 0x0000000144A572C0

// 0x0000000144A527B0
void sub_0000000144A527B0(Object_144A527B0* pArg1)
{
    sub_0000000144A572C0(&pArg1->nE8);
    sub_0000000144A572C0(&pArg1->nD0);
    FreeBuffer(*(Buffer*)(&pArg1->nA8));
    FreeBuffer(*(Buffer*)(&pArg1->n80));
    sub_0000000144A57220(&pArg1->n78);
    sub_00000001448547C0(&pArg1->n50);
    sub_0000000144854790(&pArg1->n28);
    sub_0000000144854880(&pArg1->n00);
}
