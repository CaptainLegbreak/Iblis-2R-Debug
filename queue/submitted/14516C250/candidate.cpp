// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14516C250;
struct Object_14516C250
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140346480(void*);   // 0x0000000140346480
void* sub_0000000145167EC0(void*);   // 0x0000000145167EC0
void* sub_0000000145169AC0(void*, void*);   // 0x0000000145169AC0

// 0x000000014516C250
void* sub_000000014516C250(Object_14516C250* pArg1)
{
    void* pLocal1 = sub_0000000140346480(&pArg1->n20);
    void* pLocal2 = sub_0000000145169AC0((void*)32, pLocal1);
    return pLocal2 ? sub_0000000145167EC0(pLocal2) : 0;
}
