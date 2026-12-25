// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145787D40;
struct Object_145787D40_1;
struct Object_145787D40_2;
struct Object_145787D40_2
{
    char _unk0x00[0x10];
};
struct Object_145787D40_1
{
    void* _unk0x00[3];
};
struct Object_145787D40
{
    char _unk0x00[0x678];
    unsigned char n678;                     // 0x678
};

void* sub_00000001457A6370(void*, void*);   // 0x00000001457A6370
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145787D40
unsigned char sub_0000000145787D40(Object_145787D40* pArg1, int nArg2, Object_145787D40_2* pArg3)
{
    if (nArg2 == 2)
    {
        void* pLocal1 = &pArg1->n678;
        Object_145787D40_1 tLocal2;
        *pArg3 = *(Object_145787D40_2*)sub_00000001457A6370(pLocal1, &tLocal2);
        return 1;
    }
    return 0;
}
