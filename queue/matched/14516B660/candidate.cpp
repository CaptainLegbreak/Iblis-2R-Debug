// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516B660;
struct Object_14516B660_1;
struct Object_14516B660_1
{
    Object_14516B660* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14516B660
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27F];
    unsigned char n2B0;                     // 0x2B0
};

void sub_000000014516C800(void*);   // 0x000000014516C800
bool sub_000000014516E100(void*);   // 0x000000014516E100
void sub_000000014516EA40(void*, int, void*);   // 0x000000014516EA40
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014516B660
void sub_000000014516B660(Object_14516B660_1* pArg1)
{
    Object_14516B660* pLocal1 = pArg1->p00;
    if (sub_000000014516E100(pLocal1) && !pArg1->p00->n2B0)
        return;
    sub_000000014516EA40(pLocal1, 0, pArg1->p08);
    sub_000000014516C800(&pLocal1->n30);
}
