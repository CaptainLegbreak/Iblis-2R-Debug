// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447F4470;
struct Object_1447F4470
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

void* sub_00000001447FC330(void*);   // 0x00000001447FC330
void* sub_0000000144802E10(void*, void*, void*);   // 0x0000000144802E10

// 0x00000001447F4470
void* sub_00000001447F4470(Object_1447F4470* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n58;
    sub_0000000144802E10(pLocal1, pArg2, sub_00000001447FC330(pArg3));
    return pArg2;
}
