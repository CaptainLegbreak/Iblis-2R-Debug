// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9E740;
struct Object_142CA10D0;
struct Object_142C9E740
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x74F];
    unsigned char n7B8;                     // 0x7B8
    char _unk0x7B9[0xAF7];
    unsigned char n12B0;                    // 0x12B0
    char _unk0x12B1[0x3A7];
    unsigned char n1658;                    // 0x1658
    char _unk0x1659[0x3A7];
    unsigned char n1A00;                    // 0x1A00
    char _unk0x1A01[0x3A7];
    unsigned char n1DA8;                    // 0x1DA8
    char _unk0x1DA9[0x37];
    unsigned char n1DE0;                    // 0x1DE0
    char _unk0x1DE1[0xF];
    unsigned char n1DF0;                    // 0x1DF0
    char _unk0x1DF1[0x5FF];
    unsigned char n23F0;                    // 0x23F0
    char _unk0x23F1[0x27];
    unsigned char n2418;                    // 0x2418
    char _unk0x2419[0x47];
    unsigned char n2460;                    // 0x2460
    char _unk0x2461[0x47];
    unsigned char n24A8;                    // 0x24A8
    char _unk0x24A9[0xA37];
    unsigned char n2EE0;                    // 0x2EE0
    char _unk0x2EE1[0x3F];
    unsigned char n2F20;                    // 0x2F20
    char _unk0x2F21[0x77];
    unsigned char n2F98;                    // 0x2F98
    char _unk0x2F99[0x1F];
    unsigned char n2FB8;                    // 0x2FB8
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void sub_0000000142C9DCA0(void*);   // 0x0000000142C9DCA0
void sub_0000000142C9E470(void*);   // 0x0000000142C9E470
void sub_0000000142C9E900(void*);   // 0x0000000142C9E900
void sub_0000000142C9F040(void*);   // 0x0000000142C9F040
void sub_0000000142C9F2E0(void*);   // 0x0000000142C9F2E0
float sub_0000000142C9F3F0(void*);   // 0x0000000142C9F3F0
void sub_0000000142C9F990(void*);   // 0x0000000142C9F990
void sub_0000000142CA0E20(void*);   // 0x0000000142CA0E20
void sub_0000000142CA10D0(Object_142CA10D0*);   // 0x0000000142CA10D0
void sub_0000000142CA1120(void*);   // 0x0000000142CA1120

// 0x0000000142C9E740
void sub_0000000142C9E740(Object_142C9E740* pArg1)
{
    sub_0000000142C9DCA0(&pArg1->n2FB8);
    sub_0000000142C9E470(&pArg1->n2F98);
    sub_0000000142C9F990(&pArg1->n2F20);
    sub_0000000142C9E900(&pArg1->n2EE0);
    sub_0000000142CA1120(&pArg1->n24A8);
    sub_0000000142CA10D0((Object_142CA10D0*)(&pArg1->n2460));
    sub_0000000142CA10D0((Object_142CA10D0*)(&pArg1->n2418));
    sub_0000000142C9F2E0(&pArg1->n23F0);
    sub_0000000142C9F3F0(&pArg1->n1DF0);
    sub_0000000142B6E9B0(&pArg1->n1DE0);
    sub_0000000142C9F040(&pArg1->n1DA8);
    sub_0000000142CA0E20(&pArg1->n1A00);
    sub_0000000142CA0E20(&pArg1->n1658);
    sub_0000000142CA0E20(&pArg1->n12B0);
    VectorDestructorIterator(&pArg1->n7B8, 936, 3, (void(*)(void*))sub_0000000142CA0E20);
    VectorDestructorIterator(&pArg1->n68, 936, 2, (void(*)(void*))sub_0000000142CA0E20);
}
