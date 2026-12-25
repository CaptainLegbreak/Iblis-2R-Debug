// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A7200;
struct Object_1415A7200_1;
struct Object_1415A7200_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
};
struct Object_1415A7200
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    Object_1415A7200_1* p18;                // 0x18
    int n20;                                // 0x20
};

int bcStrCmp(unsigned char*, unsigned char*);   // 0x00000001437763E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415A7200
void* sub_00000001415A7200(Object_1415A7200* pArg1, void* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n20; ++nLocal1)
    {
        if (!bcStrCmp((unsigned char*)pArg1->p18[nLocal1].p00, (unsigned char*)pArg2))
            return &pArg1->p18[nLocal1];
    }
    if (pArg1->p10)
    {
        void* pLocal2 = pArg1->p10;
        return sub_00000001415A7200((Object_1415A7200*)pLocal2, pArg2);
    }
    else
        return nullptr;
}
