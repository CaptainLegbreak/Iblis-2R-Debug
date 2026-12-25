// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143973410;
struct Object_143973410_1;
struct Object_143973410
{
    char _unk0x00[0x8];
    Object_143973410_1* p08;            // 0x08
};
struct Object_143973410_1
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
};

void sub_00000001439A4350(void*, void*, void*, void*, void*);   // 0x00000001439A4350

// 0x0000000143973410
void sub_0000000143973410(Object_143973410* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_00000001439A4350(&pArg1->p08->nB0, pArg2, pArg3, pArg4, pArg5);
}
