// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C0E60;
struct Object_1412C0E60
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
    char _unk0x0C[0xC];
    int n18;                            // 0x18
};

void sub_00000001412C0D70(void*, void*);   // 0x00000001412C0D70

// 0x00000001412C0E60
void* sub_00000001412C0E60(Object_1412C0E60* pArg1, void* pArg2, float fArg3)
{
    sub_00000001412C0D70(pArg1, pArg2);
    pArg1->f08 = fArg3;
    pArg1->n18 = 2;
    return pArg1;
}
