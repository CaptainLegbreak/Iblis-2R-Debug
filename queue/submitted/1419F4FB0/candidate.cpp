// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419F4FB0;
struct Object_1419F4FB0_1;
struct Object_1419F4FB0_2;
struct Object_1419F4FB0_3;
struct Object_1419F4FB0_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1419F4FB0_2
{
    void* _unk0x00[3];
};
struct Object_1419F4FB0_1
{
    void* _unk0x00[3];
};
struct Object_1419F4FB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void* sub_00000001419F5A30();   // 0x00000001419F5A30
bool sub_00000001419F7B20(void*, void*);   // 0x00000001419F7B20
void* sub_00000001419F7C20(void*);   // 0x00000001419F7C20
void* sub_00000001419F7C40(void*);   // 0x00000001419F7C40
void* sub_00000001419F9880(void*, void*);   // 0x00000001419F9880
void sub_00000001419F99C0(void*);   // 0x00000001419F99C0
void* sub_00000001419F9BD0(void*, void*);   // 0x00000001419F9BD0
void bcStopFileWatcher(void*);   // 0x00000001437AE4E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001419F4FB0
void sub_00000001419F4FB0(unsigned char nArg1)
{
    Object_1419F4FB0* pLocal1 = (Object_1419F4FB0*)sub_00000001419F5A30();
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, &pLocal1->n88);
    pLocal1->n90 = nArg1;
    if (!nArg1)
    {
        Object_1419F4FB0* pLocal3 = pLocal1;
        Object_1419F4FB0_1 tLocal4;
        sub_00000001419F9880(pLocal3, &tLocal4);
        Object_1419F4FB0_2 tLocal5;
        sub_00000001419F9BD0(pLocal3, &tLocal5);
        for (; sub_00000001419F7B20(&tLocal4, &tLocal5); sub_00000001419F7C40(&tLocal4))
        {
            Object_1419F4FB0_3* pLocal6 = (Object_1419F4FB0_3*)sub_00000001419F7C20(&tLocal4);
            bcStopFileWatcher(&pLocal6->n30);
        }
        sub_00000001419F99C0(&pLocal1->n00);
    }
    sub_0000000140A26BD0(&pLocal2);
}
