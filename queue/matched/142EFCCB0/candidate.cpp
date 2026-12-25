// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EFCCB0;
struct Object_142EFD110;
struct Object_142EFCCB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xD7];
    unsigned char n128;                     // 0x128
    char _unk0x129[0xD7];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x17];
    unsigned char n218;                     // 0x218
    char _unk0x219[0xCF];
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0xCF];
    float f3B8;                             // 0x3B8
    unsigned char n3BC;                     // 0x3BC
    unsigned char n3BD;                     // 0x3BD
    unsigned char n3BE;                     // 0x3BE
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142EFC9F0(void*);   // 0x0000000142EFC9F0
void* sub_0000000142EFCA20(void*);   // 0x0000000142EFCA20
void* sub_0000000142EFD110(Object_142EFD110*);   // 0x0000000142EFD110
void* sub_0000000142EFD220(void*);   // 0x0000000142EFD220

// 0x0000000142EFCCB0
void* sub_0000000142EFCCB0(Object_142EFCCB0* pArg1)
{
    sub_000000014033A4F0(&pArg1->n00);
    VectorConstructorIterator(&pArg1->n08, 24, 3, (void(*)(void*))sub_0000000142EFCA20);
    VectorConstructorIterator(&pArg1->n50, 72, 3, (void(*)(void*))sub_0000000142EFD220);
    VectorConstructorIterator(&pArg1->n128, 72, 3, (void(*)(void*))sub_0000000142EFD220);
    sub_0000000142EFC9F0(&pArg1->n200);
    sub_0000000142EFD110((Object_142EFD110*)(&pArg1->n218));
    sub_0000000142EFD110((Object_142EFD110*)(&pArg1->n2E8));
    pArg1->f3B8 = 0.5f;
    pArg1->n3BC = 0;
    pArg1->n3BD = 0;
    pArg1->n3BE = 0;
    return pArg1;
}
