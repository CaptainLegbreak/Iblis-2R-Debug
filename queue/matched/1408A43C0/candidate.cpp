// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408A43C0;
struct Object_1408A43C0_1;
struct Object_1408A43C0_1
{
    void* _unk0x00[2];
};
struct Object_1408A43C0
{
    char _unk0x00[0x2E58];
    unsigned char n2E58;                    // 0x2E58
    char _unk0x2E59[0x1F197];
    unsigned char n21FF0;                   // 0x21FF0
};

void* sub_0000000140384DE0(void*, void*);   // 0x0000000140384DE0
void sub_00000001408A41E0(void*, void*, void*, void*, int);   // 0x00000001408A41E0

// 0x00000001408A43C0
void sub_00000001408A43C0(Object_1408A43C0* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    if (pArg1->n2E58)
    {
        void* pLocal1 = &pArg1->n21FF0;
        Object_1408A43C0_1 tLocal2;
        Object_1408A43C0_1* pLocal3 = &tLocal2;
        sub_00000001408A41E0(pLocal1, pArg2, pArg3, sub_0000000140384DE0(pLocal3, pArg4), nArg5);
    }
}
