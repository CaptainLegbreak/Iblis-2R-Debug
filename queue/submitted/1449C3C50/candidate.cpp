// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449C3C50;
struct Object_1449C3C50
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    void* p48;                          // 0x48
};

void sub_0000000140C8B280(void*, void*);   // 0x0000000140C8B280
void* sub_0000000144810180(void*);   // 0x0000000144810180
void* sub_0000000144993A60(void*);   // 0x0000000144993A60
void sub_0000000144DDECB0(void*, void*);   // 0x0000000144DDECB0

// 0x00000001449C3C50
void* sub_00000001449C3C50(Object_1449C3C50* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    sub_0000000144DDECB0(pLocal1, sub_0000000144993A60(pArg2));
    void* pLocal2 = &pArg1->n20;
    sub_0000000140C8B280(pLocal2, sub_0000000144810180(pArg3));
    pArg1->p48 = pArg4;
    return pArg1;
}
