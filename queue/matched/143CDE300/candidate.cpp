// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CDE300;
struct Object_143CDE300_1;
struct Object_143CDE300_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143CDE300
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140FB32D0(void*);   // 0x0000000140FB32D0
void* sub_0000000143CD38B0(void*);   // 0x0000000143CD38B0
void sub_0000000143CD3960(void*, void*);   // 0x0000000143CD3960
void* sub_0000000143CD52C0(void*, void*);   // 0x0000000143CD52C0

// 0x0000000143CDE300
void sub_0000000143CDE300(Object_143CDE300* pArg1, Object_143CDE300_1* pArg2)
{
    Object_143CDE300* pLocal1 = pArg1;
    Object_143CDE300_1* pLocal2 = pArg2;
    if (pArg1->n08 && pArg2->n08)
    {
        sub_0000000143CD3960(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n08)
    {
        void* pLocal3 = sub_0000000140335550((void*)8, pLocal2);
        void* pLocal4 = sub_0000000143CD38B0(pLocal1);
        sub_0000000143CD52C0(pLocal3, pLocal4);
        pArg2->n08 = 1;
        sub_0000000140FB32D0(pArg1);
        return;
    }
    if (pArg2->n08)
    {
        void* pLocal5 = sub_0000000140335550((void*)8, pLocal1);
        void* pLocal6 = sub_0000000143CD38B0(pLocal2);
        sub_0000000143CD52C0(pLocal5, pLocal6);
        pArg1->n08 = 1;
        sub_0000000140FB32D0(pArg2);
    }
}
