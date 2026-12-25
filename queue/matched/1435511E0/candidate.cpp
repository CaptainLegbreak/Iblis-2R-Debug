// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435511E0;
struct Object_1435511E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_0000000143551BB0(void*, void*, void*, unsigned int, int, unsigned char, int, unsigned char, void*);   // 0x0000000143551BB0

// 0x00000001435511E0
void sub_00000001435511E0(void* pArg1, Object_1435511E0* pArg2, void* pArg3, unsigned int nArg4, int nArg5, unsigned char nArg6, int nArg7)
{
    sub_0000000143551BB0(pArg1, &pArg2->n08, pArg3, nArg4, nArg5, nArg6, nArg7, 0, pArg2);
}
