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
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014536B550
int sub_000000014536B550(void* dst, void* len, Object_14536B550_1* ver)
{
    Object_14536B550 buildNum;
    sub_000000014536BF90(&buildNum, (void*)8, sub_000000014536BF80(&ver->n10));
    void* pLocal2 = sub_000000014536B1C0(ver->n00);
    return sub_000000014536BBA0(dst, len, (void*)"{} {}.{}.{} ({})", &pLocal2, &ver->n04, &ver->n08, &ver->n0C, &buildNum);
}
