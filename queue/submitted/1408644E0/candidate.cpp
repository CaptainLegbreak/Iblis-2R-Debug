// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140867D60;
struct Object_140867D60_1;
struct Object_1408644E0;
struct Object_1408644E0_1;
struct Object_1408644E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                  // 0x80
};
struct Object_1408644E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                  // 0x80
};

bool sub_0000000140867890(void*, void*);   // 0x0000000140867890
bool sub_0000000140867D60(Object_140867D60*, Object_140867D60_1*);   // 0x0000000140867D60

// 0x00000001408644E0
unsigned char sub_00000001408644E0(Object_1408644E0* pArg1, Object_1408644E0_1* pArg2)
{
    void* pLocal1;
    int nLocal2;
    if (sub_0000000140867890(&pArg1->n00, &pArg2->n00) && (pLocal1 = &pArg1->n80, sub_0000000140867D60((Object_140867D60*)pLocal1, (Object_140867D60_1*)(&pArg2->n80))))
    {
        nLocal2 = 1;
    }
    else
    {
        nLocal2 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal2 + 0));
}
