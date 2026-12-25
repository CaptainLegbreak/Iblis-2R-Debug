// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EF680;
struct Object_1406EF680_1;
struct Object_1406EF680_1
{
    void* _unk0x00[2];
};
struct Object_1406EF680
{
    unsigned char n00;                      // 0x00
};

float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40
void sub_000000014060C040(void*);   // 0x000000014060C040
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void sub_00000001415663A0(void*);   // 0x00000001415663A0

// 0x00000001406EF680
void sub_00000001406EF680(void* pArg1, int nArg2, Object_1406EF680* pArg3)
{
    if (sub_00000001406D0AB0(&pArg3->n00, nullptr))
    {
        sub_00000001415663A0(&pArg3->n00);
        Object_1406EF680_1 tLocal1;
        sub_000000014060BB40(&tLocal1, nullptr);
        Handle_14068CC20(&pArg3->n00, &tLocal1);
        sub_000000014060C040(&tLocal1);
    }
}
