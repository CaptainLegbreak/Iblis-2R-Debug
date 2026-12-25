// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FFD0A0;
struct Object_140FFD0A0_1;
struct Object_140FFD0A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140FFD0A0
{
    void* _unk0x00[2];
};

int sub_0000000141024B70(void*);   // 0x0000000141024B70
int sub_0000000141025410(void*);   // 0x0000000141025410
void* sub_00000001416CC800();   // 0x00000001416CC800
void* sub_00000001436ED5D0(void*, void*);   // 0x00000001436ED5D0

// 0x0000000140FFD0A0
void* sub_0000000140FFD0A0()
{
    void* pLocal1 = sub_00000001416CC800();
    Object_140FFD0A0 tLocal2;
    sub_00000001436ED5D0(pLocal1, &tLocal2);
    Object_140FFD0A0_1 tLocal3;
    tLocal3.n00 = sub_0000000141025410(&tLocal2);
    tLocal3.n04 = sub_0000000141024B70(&tLocal2);
    return (void*)*(long long*)&tLocal3;
}
