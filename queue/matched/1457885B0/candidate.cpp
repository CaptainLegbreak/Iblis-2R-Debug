// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457885B0;
struct Object_1457885B0_1;
struct Object_1457885B0
{
    void* _unk0x00[2];
};
struct Object_1457885B0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x2F];
    unsigned char n58;                  // 0x58
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_000000014578A810(void*, void*);   // 0x000000014578A810

// 0x00000001457885B0
unsigned char sub_00000001457885B0(Object_1457885B0_1* pArg1, void* pArg2)
{
    Object_1457885B0 tLocal1;
    sub_0000000141062730(&tLocal1, &pArg1->n28);
    void* pLocal2 = &pArg1->n58;
    bool nLocal3 = sub_000000014578A810(pLocal2, &pArg2) > (void*)0;
    sub_0000000141066960(&tLocal1);
    return (unsigned char)nLocal3;
}
