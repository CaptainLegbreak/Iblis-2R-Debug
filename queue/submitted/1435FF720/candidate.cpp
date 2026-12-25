// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435FF720;
struct Object_1435FF720
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};

void sub_00000001436048A0(void*, void*, void*, void*);   // 0x00000001436048A0

// 0x00000001435FF720
void sub_00000001435FF720(Object_1435FF720* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->nF0;
    sub_00000001436048A0(pLocal1, pArg2, pArg3, 0);
}
