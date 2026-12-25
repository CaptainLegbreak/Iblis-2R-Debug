// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413AD3D0;
struct Object_1413AD3D0
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
    char _unk0x30[0x10];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
};

void sub_0000000141238590(void*, int);   // 0x0000000141238590

// 0x00000001413AD3D0
void sub_00000001413AD3D0(Object_1413AD3D0* pArg1, void* pArg2)
{
    if (!pArg1->n48)
    {
        pArg1->n2C = 0;
        sub_0000000141238590(pArg2, pArg1->n40);
    }
}
