// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442F7310;
struct Object_1442F7310
{
    unsigned char an00[1];                  // 0x00
    unsigned char n01;                      // 0x01
};

bool sub_00000001442F8580(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001442F8580
void sub_00000001442F8600(char, void*, void*, void*, void*);   // 0x00000001442F8600

// 0x00000001442F7310
void sub_00000001442F7310(int* pArg1, int nArg2, void* pArg3)
{
    bool bLocal1 = false;
    int nLocal2 = 0;
    do
    {
        bLocal1 = sub_00000001442F8580(((unsigned char*)pArg3)[0], ((Object_1442F7310*)pArg1)->an00[-2], ((Object_1442F7310*)pArg1)->an00[-1], ((Object_1442F7310*)pArg1)->an00[0], ((Object_1442F7310*)pArg1)->an00[1]);
        sub_00000001442F8600(bLocal1, (char*)pArg1 - 2, (char*)pArg1 - 1, pArg1, &((Object_1442F7310*)pArg1)->n01);
        pArg1 = (int*)((long long)pArg1 + (long long)nArg2);
        ++nLocal2;
    } while (nLocal2 < 16);
}
