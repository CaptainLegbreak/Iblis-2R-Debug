// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A48030;
struct Object_145A48030
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001439153C0(void*);   // 0x00000001439153C0
void sub_0000000145A480C0(void*, unsigned char, void*);   // 0x0000000145A480C0
void sub_0000000145A4B8D0(void*);   // 0x0000000145A4B8D0
void* sub_0000000145A4B8E0(void*);   // 0x0000000145A4B8E0

// 0x0000000145A48030
void* sub_0000000145A48030(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000145A4B8D0(pArg3);
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000145A4B8E0(pArg5);
    unsigned char nLocal3 = ((Object_145A48030*)sub_00000001439153C0(pArg4))->n00;
    sub_0000000145A480C0(pLocal1, nLocal3, pLocal2);
    return pArg1;
}
