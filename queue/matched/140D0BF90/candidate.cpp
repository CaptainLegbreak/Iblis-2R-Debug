// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatListStrc;
struct Object_140D0BF90;
struct Object_140D0BF90
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
};

extern char g_0000000145D495F0[];   // 0x0000000145D495F0
void sub_00000001409147C0(unsigned char, D2StatListStrc*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D0BF90
void sub_0000000140D0BF90(Object_140D0BF90* pArg1)
{
    pArg1->p00 = g_0000000145D495F0;
    if (pArg1->p10)
    {
        sub_00000001409147C0(pArg1->n08, (D2StatListStrc*)pArg1->p10);
    }
}
