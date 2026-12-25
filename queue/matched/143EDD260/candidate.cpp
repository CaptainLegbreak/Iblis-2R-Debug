// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_143EDD260;
struct Object_143EDD260_1;
struct Object_143EDD260_2;
struct Object_143EDD260_3;
struct Object_143EDD260_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_143EDD260_2
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_143EDD260_1
{
    char _unk0x00[0x8];
};
struct Object_143EDD260
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_140384120
{
    void* _unk0x00[3];
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
bool sub_0000000140C59BF0(void*, void*);   // 0x0000000140C59BF0
void* sub_0000000143EE3470(void*);   // 0x0000000143EE3470
void* sub_0000000143EE5800(void*);   // 0x0000000143EE5800
void* sub_0000000143EE5A00(void*);   // 0x0000000143EE5A00

// 0x0000000143EDD260
void sub_0000000143EDD260(Object_143EDD260* pArg1, Object_140384120_1* pArg2)
{
    void* pLocal1 = &pArg1->n180;
    Object_143EDD260_1* pLocal2 = (Object_143EDD260_1*)sub_0000000143EE5800(pLocal1);
    for (Object_143EDD260_1* pLocal3 = (Object_143EDD260_1*)sub_0000000143EE5A00(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143EDD260_1* pLocal4 = pLocal2;
        Object_140384120 tLocal5;
        Object_140384120* pLocal6 = &tLocal5;
        void* pLocal7 = Handle_141293D00(pLocal6, pArg2);
        void* pLocal8 = &((Object_143EDD260_2*)sub_0000000143EE3470(pLocal4))->n98;
        if (sub_0000000140C59BF0(pLocal8, pLocal7))
        {
            Object_143EDD260_3* pLocal9 = (Object_143EDD260_3*)sub_0000000143EE3470(pLocal4);
            pLocal9->Slot2(pArg1);
        }
    }
}
