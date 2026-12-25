// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AD5770;
struct Object_144AD5770_1;
struct Object_144AD5770_2;
struct Object_144AD5770_3;
struct Object_144AD5770_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144AD5770_2
{
    void* _unk0x00[4];
};
struct Object_144AD5770_1
{
    void* _unk0x00[3];
};
struct Object_144AD5770
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_0000000144AD29F0(void*, void*);   // 0x0000000144AD29F0
void* sub_0000000144AD2E90(void*);   // 0x0000000144AD2E90
void* sub_0000000144AD31D0(void*);   // 0x0000000144AD31D0
void* sub_0000000144AD5B30(void*, int);   // 0x0000000144AD5B30
void* sub_0000000144AD8940(void*, void*);   // 0x0000000144AD8940
void* sub_0000000144AD9840(void*, void*);   // 0x0000000144AD9840

// 0x0000000144AD5770
int sub_0000000144AD5770(void* pArg1, int nArg2, void* pArg3)
{
    Object_144AD5770* pLocal1 = (Object_144AD5770*)sub_0000000144AD5B30(pArg1, nArg2);
    if (pLocal1)
    {
        void* pLocal2 = &pLocal1->n30;
        Object_144AD5770_1 tLocal3;
        sub_0000000144AD8940(pLocal2, &tLocal3);
        Object_144AD5770_2 tLocal4;
        void* pLocal5;
        for (; sub_0000000144AD29F0(&tLocal3, sub_0000000144AD9840(pLocal5 = &pLocal1->n30, &tLocal4)); sub_0000000144AD31D0(&tLocal3))
        {
            if (sub_000000014034CF20(&((Object_144AD5770_3*)sub_0000000144AD2E90(&tLocal3))->n08, pArg3))
                return *(int*)sub_0000000144AD2E90(&tLocal3);
        }
    }
    return -1;
}
