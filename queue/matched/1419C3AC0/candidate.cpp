// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419C3AC0;
struct Object_1419C3AC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001419B2E40(void*, void*, void*);   // 0x00000001419B2E40
void* sub_00000001419C3CC0(void*);   // 0x00000001419C3CC0

// 0x00000001419C3AC0
void* sub_00000001419C3AC0(Object_1419C3AC0* pArg1, void* pArg2)
{
    sub_00000001419B2E40(pArg2, sub_00000001419C3CC0(&pArg1->n08), pArg1);
    return pArg2;
}
