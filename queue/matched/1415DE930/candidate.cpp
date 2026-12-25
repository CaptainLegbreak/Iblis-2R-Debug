// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1415DE930;
struct Object_1415DE930_1;
struct Object_1415DE930_2;
struct Object_1415DE930_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
};
struct Object_1415DE930_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
};
struct Object_1415DE930
{
    char _unk0x00[0x40];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145FA62B1[];   // 0x0000000145FA62B1
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* Request_1406013D0(void*, int, unsigned char, void*);   // 0x00000001415DDCC0
float sub_00000001415E2E90(void*);   // 0x00000001415E2E90
bool sub_00000001415E3080(void*, void*);   // 0x00000001415E3080
void* sub_00000001415E4970(void*);   // 0x00000001415E4970
void* sub_00000001415E4C60(void*);   // 0x00000001415E4C60
void* sub_00000001415E4C80(void*, void*);   // 0x00000001415E4C80

// 0x00000001415DE930
void sub_00000001415DE930(Object_1415DE930_1* pArg1, int nArg2, void* pArg3)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_0000000145FA62B1, (unsigned long long)sub_0000000140335370(&nLocal2));
    Object_1415DE930 tLocal3;
    Request_1406013D0(&tLocal3, nArg2, 0, &tLocal1);
    FreeBuffer(tLocal1);
    void* pLocal4 = &pArg1->n88;
    Object_1415DE930_2* pLocal5 = (Object_1415DE930_2*)sub_00000001415E4970(pLocal4);
    for (Object_1415DE930_2* pLocal6 = (Object_1415DE930_2*)sub_00000001415E4C60(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_1415DE930_2* pLocal7 = pLocal5;
        if (sub_00000001415E3080(pLocal7, &tLocal3) && sub_000000014034CF20(&pLocal7->n10, pArg3))
        {
            void* pLocal8 = &pArg1->n88;
            sub_00000001415E4C80(pLocal8, pLocal7);
            pArg1->Slot13();
            break;
        }
    }
    sub_00000001415E2E90(&tLocal3);
}
