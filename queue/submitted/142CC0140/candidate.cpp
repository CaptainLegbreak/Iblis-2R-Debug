// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CAB180_2;
struct Object_142CC0140;
struct Object_142CC0140_1;
struct Object_142CC0140
{
    void* p00;                          // 0x00
};
struct Object_142CC0140_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000142C0E390(void*);   // 0x0000000142C0E390
void sub_0000000142CAB180(Object_142CAB180_2**, void**);   // 0x0000000142CAB180
void* sub_0000000142CC2AC0(void*);   // 0x0000000142CC2AC0

// 0x0000000142CC0140
void sub_0000000142CC0140(Object_142CC0140_1* pArg1, void* pArg2)
{
    void* pLocal1 = ((Object_142CC0140*)sub_0000000142CC2AC0(&pArg1->n08))->p00;
    sub_0000000142CAB180((Object_142CAB180_2**)(&pLocal1), (void**)sub_0000000142C0E390(pArg2));
}
