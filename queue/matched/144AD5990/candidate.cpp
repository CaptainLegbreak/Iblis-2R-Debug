// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AD5990;
struct Object_144AD5990_1;
struct Object_144AD5990_2;
struct Object_144AD5990_3;
struct Object_144AD5990_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144AD5990_2
{
    void* _unk0x00[3];
};
struct Object_144AD5990_1
{
    void* _unk0x00[3];
};
struct Object_144AD5990
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_0000000144AD29A0(void*, void*);   // 0x0000000144AD29A0
void* sub_0000000144AD2E60(void*);   // 0x0000000144AD2E60
void* sub_0000000144AD3120(void*);   // 0x0000000144AD3120
void* sub_0000000144AD8740(void*, void*);   // 0x0000000144AD8740
void* sub_0000000144AD9760(void*, void*);   // 0x0000000144AD9760

// 0x0000000144AD5990
int sub_0000000144AD5990(Object_144AD5990* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    Object_144AD5990_1 tLocal2;
    sub_0000000144AD8740(pLocal1, &tLocal2);
    Object_144AD5990_2 tLocal3;
    void* pLocal4;
    for (; sub_0000000144AD29A0(&tLocal2, sub_0000000144AD9760(pLocal4 = &pArg1->n08, &tLocal3)); sub_0000000144AD3120(&tLocal2))
    {
        if (sub_000000014034CF20(&((Object_144AD5990_3*)sub_0000000144AD2E60(&tLocal2))->n10, pArg2))
            return *(int*)sub_0000000144AD2E60(&tLocal2);
    }
    return 0;
}
