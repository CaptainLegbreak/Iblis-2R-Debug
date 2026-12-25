// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199A3F0;
struct Object_14199A3F0_1;
struct Object_1419D0710;
struct Object_1419D0710_1;
struct Object_1419D0710_2;
struct Object_1419D0710_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1419D0710_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
};
struct Object_1419D0710
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_14199A3F0
{
    void* sub_000000014199A3F0(Object_14199A3F0_1*);   // 0x000000014199A3F0
    void* _unk0x00[4];
};

void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
bool sub_00000001419D1A80(void*, unsigned char);   // 0x00000001419D1A80
void* sub_00000001419D48A0(void*);   // 0x00000001419D48A0
void* sub_00000001419D48B0(void*);   // 0x00000001419D48B0
void* sub_00000001419D4A50(void*);   // 0x00000001419D4A50
void* sub_00000001419D4A70(void*);   // 0x00000001419D4A70

// 0x00000001419D0710
bool sub_00000001419D0710(Object_1419D0710* pArg1)
{
    void* pLocal1 = &pArg1->n98;
    Object_1419D0710_1* pLocal2 = (Object_1419D0710_1*)sub_00000001419D48A0(pLocal1);
    for (Object_1419D0710_1* pLocal3 = (Object_1419D0710_1*)sub_00000001419D4A50(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1419D0710_1* pLocal4 = pLocal2;
        void* pLocal5 = &pLocal4->n08;
        Object_14199A3F0_1** pLocal6 = (Object_14199A3F0_1**)sub_00000001419D48B0(pLocal5);
        for (Object_14199A3F0_1** pLocal7 = (Object_14199A3F0_1**)sub_00000001419D4A70(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_14199A3F0 tLocal8;
            (&tLocal8)->sub_000000014199A3F0(*pLocal6);
            Object_1419D0710_2 tLocal9 = {};
            if (sub_00000001419D1A80(&tLocal8, tLocal9.n00))
            {
                bool bLocal10 = true;
                sub_000000014041C7D0(&tLocal8);
                return bLocal10;
            }
            sub_000000014041C7D0(&tLocal8);
        }
    }
    return false;
}
