// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457BA530;
struct Object_1457BA530
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_00000001457BA590(void*, void*, void*, void*);   // 0x00000001457BA590

// 0x00000001457BA530
void* sub_00000001457BA530(Object_1457BA530* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001457BA590(pArg2, pArg3, &pArg1->n08, pArg4);
    return pArg2;
}
