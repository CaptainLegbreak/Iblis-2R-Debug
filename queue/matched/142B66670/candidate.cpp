// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B66670;
struct Object_142B66670_1;
struct Object_142B66670_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_142B66670
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

bool sub_00000001419F5090();   // 0x00000001419F5090
void sub_00000001419F5290(void*);   // 0x00000001419F5290
void* sub_0000000142B6BE70(void*, void*);   // 0x0000000142B6BE70
void* sub_0000000142B6F250(void*, void*);   // 0x0000000142B6F250
bool sub_0000000142B74DD0(void*);   // 0x0000000142B74DD0
void* sub_0000000142B75580(void*, void*);   // 0x0000000142B75580
void* sub_0000000142B75840(void*, void*);   // 0x0000000142B75840

// 0x0000000142B66670
void* sub_0000000142B66670(Object_142B66670* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001419F5090())
    {
        void* pLocal1 = &pArg1->n70;
        Object_142B66670_1* pLocal2 = (Object_142B66670_1*)sub_0000000142B6F250(pLocal1, pArg2);
        void* pLocal3 = &pLocal2->n08;
        sub_0000000142B75840(pLocal3, sub_0000000142B6BE70(pLocal3, pArg3));
        if (sub_0000000142B74DD0(pLocal3))
        {
            sub_00000001419F5290(&pLocal2->n00);
            void* pLocal4 = &pArg1->n70;
            return sub_0000000142B75580(pLocal4, pArg2);
        }
    }
}
