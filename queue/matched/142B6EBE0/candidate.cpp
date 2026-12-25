// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B6EBE0;
struct Object_142B6EBE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_000000014154A0E0(void*);   // 0x000000014154A0E0
void sub_0000000142B6EA10(void*);   // 0x0000000142B6EA10
void sub_0000000142B6EA30(void*);   // 0x0000000142B6EA30
void sub_0000000142B6EA50(void*);   // 0x0000000142B6EA50
void sub_0000000142B6EA90(void*);   // 0x0000000142B6EA90
float sub_0000000142B6EB00(void*);   // 0x0000000142B6EB00

// 0x0000000142B6EBE0
void sub_0000000142B6EBE0(Object_142B6EBE0* pArg1)
{
    VectorDestructorIterator(&pArg1->nB0, 64, 47, (void(*)(void*))sub_0000000142B6EB00);
    sub_0000000142B6EA50(&pArg1->n90);
    sub_0000000142B6EA10(&pArg1->n70);
    sub_0000000142B6EA30(&pArg1->n48);
    sub_000000014033AB80(&pArg1->n40);
    sub_0000000142B6EA90(&pArg1->n28);
    sub_000000014154A0E0(&pArg1->n00);
}
