// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9F120;
struct Object_142C9F120
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000142C9CA90(void*);   // 0x0000000142C9CA90

// 0x0000000142C9F120
void sub_0000000142C9F120(Object_142C9F120* pArg1)
{
    sub_0000000142C9CA90(&pArg1->n98);
    sub_0000000142C9CA90(&pArg1->n90);
    sub_0000000142C9CA90(&pArg1->n88);
    sub_0000000142C9CA90(&pArg1->n80);
    sub_0000000142C9CA90(&pArg1->n78);
    sub_0000000142C9CA90(&pArg1->n70);
    VectorDestructorIterator(&pArg1->n48, 8, 5, (void(*)(void*))sub_0000000142C9CA90);
    VectorDestructorIterator(&pArg1->n20, 8, 5, (void(*)(void*))sub_0000000142C9CA90);
}
