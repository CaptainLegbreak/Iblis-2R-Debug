// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143618370;
struct Object_143618370_1;
struct Object_143618370_1
{
    char _unk0x00[0x78];
};
struct Object_143618370
{
    char _unk0x00[0x1C8];
    Object_143618370_1 at1C8[1];            // 0x1C8
};

int sub_0000000143619650(void*, int);   // 0x0000000143619650
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014361AE50(void*, unsigned char);   // 0x000000014361AE50
int sub_000000014363CD70(void*, void*, void*);   // 0x000000014363CD70

// 0x0000000143618370
int sub_0000000143618370(Object_143618370* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    unsigned int nLocal1 = sub_000000014361AE50(pArg2, nArg3);
    int nLocal2 = sub_0000000143619650(pArg1, nLocal1);
    if (nLocal2 != 0)
        return nLocal2;
    Object_143618370_1* pLocal3 = &pArg1->at1C8[(unsigned long long)nLocal1];
    nLocal2 = sub_000000014363CD70(pLocal3, pArg2, pArg4);
    return nLocal2;
}
