// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457C2260;
struct Object_145788150;
struct Object_145788150
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
unsigned char sub_00000001457C2260(Object_1457C2260*, void*, void*);   // 0x00000001457C2260

// 0x0000000145788150
unsigned char sub_0000000145788150(Object_145788150* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    unsigned char nLocal2 = sub_00000001457C2260((Object_1457C2260*)pArg1, pArg2, pArg3);
    sub_0000000141066960(&pLocal1);
    return (unsigned char)nLocal2;
}
