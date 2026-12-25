// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144024790;
struct Object_144024790
{
    char _unk0x00[0x1B0];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x9F];
    unsigned char n250;                     // 0x250
    char _unk0x251[0xEF];
    unsigned char n340;                     // 0x340
    char _unk0x341[0xF];
    unsigned char n350;                     // 0x350
    char _unk0x351[0x11F];
    unsigned char n470;                     // 0x470
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140F820A0(void*);   // 0x0000000140F820A0
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
void sub_00000001440246D0(void*);   // 0x00000001440246D0
float sub_0000000144024760(void*);   // 0x0000000144024760

// 0x0000000144024790
float sub_0000000144024790(Object_144024790* pArg1)
{
    sub_00000001440246D0(&pArg1->n470);
    sub_0000000144024760(&pArg1->n350);
    sub_0000000140F820A0(&pArg1->n340);
    VectorDestructorIterator(&pArg1->n250, 40, 5, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->n1B0, 40, 3, (void(*)(void*))(void*)FreeBuffer);
    return sub_00000001415B5CC0(pArg1);
}
