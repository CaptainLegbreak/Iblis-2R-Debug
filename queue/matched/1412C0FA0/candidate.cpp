// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C0FA0;
struct Object_1412C0FA0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    int n18;                            // 0x18
};

void sub_00000001412C0D70(void*, void*);   // 0x00000001412C0D70

// 0x00000001412C0FA0
void* sub_00000001412C0FA0(Object_1412C0FA0* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_00000001412C0D70(pArg1, pArg2);
    pArg1->n08 = nArg3;
    pArg1->n18 = 0;
    return pArg1;
}
