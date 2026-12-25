// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413D1DC0;
struct Object_142C2A5C0;
struct Object_142C2A5C0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D1DC0(Object_1413D1DC0*);   // 0x00000001413D1DC0
void sub_0000000142CF4740(void*, void*);   // 0x0000000142CF4740

// 0x0000000142C2A5C0
void* sub_0000000142C2A5C0(Object_142C2A5C0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    unsigned char nLocal2 = 255;
    sub_0000000142CF4740(pLocal1, &nLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D1DC0((Object_1413D1DC0*)(&pArg1->n48));
}
