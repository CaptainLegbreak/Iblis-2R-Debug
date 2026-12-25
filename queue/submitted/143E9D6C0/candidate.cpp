// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E9D6C0;
struct Object_143E9D6C0_1;
struct Object_143E9D6C0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                  // 0xC8
};
struct Object_143E9D6C0_1
{
    unsigned char n00;                  // 0x00
};

void* EmbeddedString155(void*, void*);   // 0x000000014052EE20
void* sub_0000000143E9EB20(void*, void*);   // 0x0000000143E9EB20

// 0x0000000143E9D6C0
void* sub_0000000143E9D6C0(Object_143E9D6C0* pArg1, void* pArg2, void* pArg3, Object_143E9D6C0_1* pArg4)
{
    void* pLocal1 = pArg1;
    EmbeddedString155(pLocal1, pArg2);
    void* pLocal2 = &pArg1->nB8;
    sub_0000000143E9EB20(pLocal2, pArg3);
    pArg1->nC8 = pArg4->n00;
    return pArg1;
}
