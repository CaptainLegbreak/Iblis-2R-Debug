// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14536AF80;
struct Object_14536AF80
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x5];
    unsigned char n16;                      // 0x16
};

int sub_000000014536B110(void*, void*, void*);   // 0x000000014536B110
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014536B1C0(unsigned int);   // 0x000000014536B1C0
int OsVersionToStringWindows(void*, void*, void*);   // 0x000000014536B1F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014536B550(void*, void*, void*);   // 0x000000014536B550
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014536B920(void*, void*, void*, void*, void*);   // 0x000000014536B920
int sub_000000014536BCF0(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014536BCF0

// 0x000000014536AF80
int sub_000000014536AF80(void* pArg1, void* pArg2, Object_14536AF80* pArg3)
{
    void* pLocal1;
    void* pLocal2;
    switch (pArg3->n00)
    {
    case 10:
        return OsVersionToStringWindows(pArg1, pArg2, pArg3);
    case 4:
    case 6:
        return sub_000000014536B550(pArg1, pArg2, pArg3);
    case 11:
    case 12:
        pLocal2 = sub_000000014536B1C0(pArg3->n00);
        return sub_000000014536BCF0(pArg1, pArg2, (void*)"{} ({}.{}.{})", &pLocal2, &pArg3->n04, &pArg3->n08, &pArg3->n10);
    case 1:
    case 2:
    case 3:
    case 5:
    case 7:
    case 8:
    case 9:
        pLocal1 = sub_000000014536B1C0(pArg3->n00);
        return sub_000000014536B920(pArg1, pArg2, (void*)"{} {}", &pLocal1, &pArg3->n16);
    case 0:
    case 13:
        return sub_000000014536B110(pArg1, pArg2, pArg3);
    }
    return 0;
}
