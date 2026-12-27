// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C3110;
struct Object_1437C3110
{
    unsigned char n00;                  // 0x00
};

void sub_00000001437C42D0(void*, void*, void*, void*);   // 0x00000001437C42D0

// 0x00000001437C3110
void sub_00000001437C3110(void* pArg1, void* pArg2, Object_1437C3110* pArg3, void* pArg4)
{
    sub_00000001437C42D0(pArg1, pArg2, &pArg3->n00, pArg4);
}
