// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B193D0;
struct Object_144B193D0_1;
struct Object_144B193D0_2;
struct Object_144B193D0_3;
struct Object_144B193D0_3
{
    void* _unk0x00[4];
};
struct Object_144B193D0_2
{
    void* _unk0x00[3];
};
struct Object_144B193D0_1
{
    void* _unk0x00[3];
};
struct Object_144B193D0
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000144B19640(void*, void*);   // 0x0000000144B19640
void sub_0000000144B1A210(void*);   // 0x0000000144B1A210
bool sub_0000000144B1A230(void*, void*);   // 0x0000000144B1A230
void* sub_0000000144B1A3E0(void*);   // 0x0000000144B1A3E0
void* sub_0000000144B1A410(void*);   // 0x0000000144B1A410
void* sub_0000000144B1B450(void*, void*);   // 0x0000000144B1B450
void* sub_0000000144B1B750(void*, void*);   // 0x0000000144B1B750

// 0x0000000144B193D0
void sub_0000000144B193D0(Object_144B193D0* pArg1)
{
    Object_144B193D0* pLocal1 = pArg1;
    Object_144B193D0_1 tLocal2;
    Object_144B193D0_2 tLocal3;
    tLocal3 = *(Object_144B193D0_2*)sub_0000000144B1B450(pLocal1, &tLocal2);
    Object_144B193D0_3 tLocal4;
    Object_144B193D0* pLocal5;
    for (; sub_0000000144B1A230(&tLocal3, sub_0000000144B1B750(pLocal5 = pArg1, &tLocal4)); sub_0000000144B1A410(&tLocal3))
    {
        while (sub_0000000144B19640(pArg1, *(void**)sub_0000000144B1A3E0(&tLocal3)))
        {
        }
    }
    sub_0000000144B1A210(&pArg1->n00);
}
