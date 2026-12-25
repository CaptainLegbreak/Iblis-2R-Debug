// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B66460;
struct Object_142B66460_1;
struct Object_142B66460_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_142B66460
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

bool sub_00000001419F5090();   // 0x00000001419F5090
void* sub_0000000142B66670(void*, void*, void*);   // 0x0000000142B66670
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000142B6F730(void*);   // 0x0000000142B6F730
void* sub_0000000142B6F810(void*);   // 0x0000000142B6F810

// 0x0000000142B66460
void* sub_0000000142B66460(void* pArg1, Object_142B66460* pArg2, void* pArg3)
{
    if (sub_00000001419F5090())
    {
        void* pLocal1 = &pArg2->n20;
        if (sub_0000000142B6F730(pLocal1))
        {
            void* pLocal2 = &((Object_142B66460_1*)sub_0000000142B6F810(pLocal1))->n28;
            return sub_0000000142B66670(pArg1, pLocal2, pLocal1);
        }
    }
}
