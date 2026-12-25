// The code of 0x0000000140826B70 with other addresses and constants; the names are placeholders.
struct Object_1412A1E80;
struct Object_1412A1E80_1;
struct Object_1412A1E80
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1412A1E80_1
{
    int n00;                            // 0x00
};

void* sub_00000001412BE5B0(void*, void*);   // 0x00000001412BE5B0

// 0x00000001412A1E80
void* sub_00000001412A1E80(Object_1412A1E80* pArg1, void* pArg2, Object_1412A1E80_1* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001412BE5B0(pLocal1, pArg2);
    pArg1->n10 = pArg3->n00;
    return pArg1;
}
