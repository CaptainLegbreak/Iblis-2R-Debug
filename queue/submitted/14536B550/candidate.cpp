// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14536B550;
struct Object_14536B550_1;
struct Object_14536B550
{
    char _unk0x00[8];
};
struct Object_14536B550_1
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                  // 0x10
};

void* sub_000000014536B1C0(unsigned int);   // 0x000000014536B1C0
int sub_000000014536BBA0(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014536BBA0
void* sub_000000014536BF80(void*);   // 0x000000014536BF80
void sub_000000014536BF90(void*, void*, void*);   // 0x000000014536BF90

// 0x000000014536B550
int sub_000000014536B550(void* pArg1, void* pArg2, Object_14536B550_1* pArg3)
{
    Object_14536B550 tLocal1;
    sub_000000014536BF90(&tLocal1, (void*)8, sub_000000014536BF80(&pArg3->n10));
    void* pLocal2 = sub_000000014536B1C0(pArg3->n00);
    return sub_000000014536BBA0(pArg1, pArg2, (void*)"{} {}.{}.{} ({})", &pLocal2, &pArg3->n04, &pArg3->n08, &pArg3->n0C, &tLocal1);
}
