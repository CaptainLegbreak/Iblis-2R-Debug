// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406CC080;
struct Object_1406CC080_1;
struct Object_1406CC080_1
{
    void* _unk0x00[3];
};
struct Object_1406CC080
{
    unsigned char n00;                      // 0x00
};

float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40
void sub_000000014060C040(void*);   // 0x000000014060C040
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void* sub_00000001406DC980(void*, int);   // 0x00000001406DC980
void sub_00000001415663A0(void*);   // 0x00000001415663A0

// 0x00000001406CC080
void sub_00000001406CC080(void* pArg1, int nArg2)
{
    Object_1406CC080* pLocal1 = (Object_1406CC080*)sub_00000001406DC980(pArg1, nArg2);
    if (sub_00000001406D0AB0(&pLocal1->n00, nullptr))
    {
        sub_00000001415663A0(&pLocal1->n00);
        Object_1406CC080_1 tLocal2;
        sub_000000014060BB40(&tLocal2, nullptr);
        Handle_14068CC20(&pLocal1->n00, &tLocal2);
        sub_000000014060C040(&tLocal2);
    }
}
