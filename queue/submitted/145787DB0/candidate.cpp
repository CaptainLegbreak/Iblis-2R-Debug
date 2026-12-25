// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145787DB0;
struct Object_145787DB0_1;
struct Object_145787DB0_1
{
    void* _unk0x00[2];
};
struct Object_145787DB0
{
    char _unk0x00[0x678];
    unsigned char n678;                     // 0x678
};

void* sub_00000001403E73E0(void*);   // 0x00000001403E73E0
void* sub_0000000145787EA0(void*, void*);   // 0x0000000145787EA0
void* sub_00000001457A6370(void*, void*);   // 0x00000001457A6370
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145787DB0
void* sub_0000000145787DB0(Object_145787DB0* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 2)
    {
        void* pLocal1 = &pArg1->n678;
        Object_145787DB0_1 tLocal2;
        void* pLocal3 = sub_00000001457A6370(pLocal1, &tLocal2);
        sub_0000000145787EA0(pLocal3, pArg2);
        return pArg2;
    }
    sub_00000001403E73E0(pArg2);
    return pArg2;
}
