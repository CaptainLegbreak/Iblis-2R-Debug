// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145257160;
struct Object_145257160
{
    char _unk0x00[0x380];
    unsigned char n380;                     // 0x380
};

float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014524FF30(void*, void*);   // 0x000000014524FF30
void sub_0000000145262B90(void*);   // 0x0000000145262B90

// 0x0000000145257160
float sub_0000000145257160(Object_145257160** pArg1, void* pArg2, unsigned char nArg3)
{
    if (nArg3)
        sub_0000000145262B90(&(*pArg1)->n380);
    void* pLocal1 = &(*pArg1)->n380;
    int* pLocal2 = (int*)sub_000000014524FF30(pLocal1, pArg2);
    ++*pLocal2;
    return sub_0000000145157E50(pArg2);
}
