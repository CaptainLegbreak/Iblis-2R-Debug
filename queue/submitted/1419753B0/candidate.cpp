// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141975A30;
struct Object_1419753B0;
struct Object_1419753B0
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                 // 0x1A0
};

void* sub_0000000140357540(void*);   // 0x0000000140357540
bool sub_00000001419755C0(void*, int, unsigned char, int);   // 0x00000001419755C0
bool sub_0000000141975A30(Object_141975A30*);   // 0x0000000141975A30

// 0x00000001419753B0
void sub_00000001419753B0(Object_1419753B0* pArg1)
{
    while (sub_0000000141975A30((Object_141975A30*)sub_0000000140357540(&pArg1->n1A0)))
    {
        sub_00000001419755C0(pArg1, 0, 255, 1);
    }
}
