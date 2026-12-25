// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450EC3C0;
struct Object_1450EC3C0
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x3];
    unsigned char n17C;                     // 0x17C
};

void* sub_0000000145089CD0(void*, void*);   // 0x0000000145089CD0
void* sub_00000001450971B0(void*, void*);   // 0x00000001450971B0
void* sub_00000001450D7A70(void*, void*);   // 0x00000001450D7A70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001450EC3C0
void* sub_00000001450EC3C0(Object_1450EC3C0** pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    void* pLocal1 = &(*pArg1)->n17C;
    int nLocal2;
    sub_00000001450D7A70(pLocal1, &nLocal2);
    if (nArg4)
    {
        void* pLocal3 = &(*pArg1)->n178;
        int nLocal4;
        nLocal2 = *(int*)sub_00000001450D7A70(pLocal3, &nLocal4);
    }
    if (nArg3)
        return sub_00000001450971B0(pArg2, &nLocal2);
    return sub_0000000145089CD0(pArg2, &nLocal2);
}
