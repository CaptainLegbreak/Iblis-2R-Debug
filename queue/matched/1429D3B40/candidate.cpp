// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429D57B0;
struct Object_1429D3B40;
struct Object_1429D3B40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
};

void sub_000000014298B380(void*);   // 0x000000014298B380
void sub_00000001429C17E0(void*);   // 0x00000001429C17E0
void sub_00000001429D57B0(Object_1429D57B0*);   // 0x00000001429D57B0
void sub_00000001429F01A0(void*);   // 0x00000001429F01A0

// 0x00000001429D3B40
void sub_00000001429D3B40(Object_1429D3B40* pArg1)
{
    sub_00000001429D57B0((Object_1429D57B0*)pArg1);
    sub_00000001429F01A0(&pArg1->n28);
    sub_000000014298B380(&pArg1->n18);
    sub_00000001429C17E0(&pArg1->n00);
}
