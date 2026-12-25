// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9FD20;
struct Object_142C9FEB0;
struct Object_142C9FD20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5407];
    unsigned char n5408;                    // 0x5408
    char _unk0x5409[0x427];
    unsigned char n5830;                    // 0x5830
    char _unk0x5831[0x117];
    unsigned char n5948;                    // 0x5948
    char _unk0x5949[0xD7];
    unsigned char n5A20;                    // 0x5A20
    char _unk0x5A21[0x29F];
    unsigned char n5CC0;                    // 0x5CC0
    char _unk0x5CC1[0x2AF];
    unsigned char n5F70;                    // 0x5F70
    char _unk0x5F71[0x1F];
    unsigned char n5F90;                    // 0x5F90
    char _unk0x5F91[0x1F];
    unsigned char n5FB0;                    // 0x5FB0
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000142C9C8B0(void*);   // 0x0000000142C9C8B0
void sub_0000000142C9C8F0(void*);   // 0x0000000142C9C8F0
void sub_0000000142C9E260(void*);   // 0x0000000142C9E260
void sub_0000000142C9E280(void*);   // 0x0000000142C9E280
void sub_0000000142C9E2A0(void*);   // 0x0000000142C9E2A0
void sub_0000000142C9FE20(void*);   // 0x0000000142C9FE20
void sub_0000000142C9FEB0(Object_142C9FEB0*);   // 0x0000000142C9FEB0

// 0x0000000142C9FD20
void sub_0000000142C9FD20(Object_142C9FD20* pArg1)
{
    sub_0000000142C9E280(&pArg1->n5FB0);
    sub_0000000142C9E260(&pArg1->n5F90);
    sub_0000000142C9E2A0(&pArg1->n5F70);
    sub_0000000142C9FEB0((Object_142C9FEB0*)(&pArg1->n5CC0));
    sub_0000000142C9FEB0((Object_142C9FEB0*)(&pArg1->n5A20));
    sub_0000000142C9FE20(&pArg1->n5948);
    sub_0000000142C9C8F0(&pArg1->n5830);
    sub_0000000142C9C8B0(&pArg1->n5408);
    VectorDestructorIterator(&pArg1->n00, 672, 32, (void(*)(void*))sub_0000000142C9FEB0);
}
