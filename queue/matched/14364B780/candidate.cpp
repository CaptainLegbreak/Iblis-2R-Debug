// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14364B780;
struct Object_14364B780
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x11];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_000000014364B3A0(unsigned short*, unsigned short);   // 0x000000014364B3A0
void sub_000000014364B3C0(int*, int);   // 0x000000014364B3C0

// 0x000000014364B780
void sub_000000014364B780(Object_14364B780* pArg1)
{
    sub_00000001403361E0(pArg1, (void*)28);
    sub_000000014364B3A0((unsigned short*)(&pArg1->n00), 1);
    pArg1->n02 = 0;
    sub_000000014364B3C0((int*)(&pArg1->n14), -1);
    sub_000000014364B3C0((int*)(&pArg1->n18), -1);
}
