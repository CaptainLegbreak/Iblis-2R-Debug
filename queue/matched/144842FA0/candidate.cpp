// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144842FA0;
struct Object_144842FA0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000143D3A4C0(void*);   // 0x0000000143D3A4C0
void* sub_0000000143D95A50(void*);   // 0x0000000143D95A50
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x0000000144842FA0
void* sub_0000000144842FA0(Object_144842FA0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000144B4B1C0(pLocal1, sub_0000000143D95A50(pArg2));
    void* pLocal2 = &pArg1->n20;
    sub_0000000144B4C650(pLocal2, sub_0000000143D3A4C0(pArg3));
    return pArg1;
}
