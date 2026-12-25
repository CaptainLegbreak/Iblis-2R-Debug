// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EFD460;
struct Object_142EFD460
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
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
// iblis: differs a destructor, called for a part of the object
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000142EFD3C0(void*);   // 0x0000000142EFD3C0
void sub_0000000142EFD3E0(void*);   // 0x0000000142EFD3E0
float sub_0000000142EFD550(void*);   // 0x0000000142EFD550
void sub_0000000142EFD580(void*);   // 0x0000000142EFD580

// 0x0000000142EFD460
void sub_0000000142EFD460(Object_142EFD460* pArg1)
{
    sub_0000000142EFD550(&pArg1->n2E8);
    sub_0000000142EFD550(&pArg1->n218);
    sub_0000000142EFD3C0(&pArg1->n200);
    VectorDestructorIterator(&pArg1->n128, 72, 3, (void(*)(void*))sub_0000000142EFD580);
    VectorDestructorIterator(&pArg1->n50, 72, 3, (void(*)(void*))sub_0000000142EFD580);
    VectorDestructorIterator(&pArg1->n08, 24, 3, (void(*)(void*))sub_0000000142EFD3E0);
    sub_000000014033AB80(&pArg1->n00);
}
