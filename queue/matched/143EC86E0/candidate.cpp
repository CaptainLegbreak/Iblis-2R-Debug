// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EC86E0;
struct Object_143EC86E0_1;
struct Object_143EC86E0_1
{
    void* _unk0x00[2];
};
struct Object_143EC86E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40
void sub_000000014060C040(void*);   // 0x000000014060C040
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void D2SoundSampleDestroy(void*);   // 0x00000001415666E0

// 0x0000000143EC86E0
void sub_0000000143EC86E0(Object_143EC86E0* pArg1)
{
    if (sub_00000001406D0AB0(&pArg1->n00, nullptr))
    {
        D2SoundSampleDestroy(&pArg1->n00);
        pArg1->n10 = 0;
        Object_143EC86E0_1 tLocal1;
        sub_000000014060BB40(&tLocal1, nullptr);
        Handle_14068CC20(&pArg1->n00, &tLocal1);
        sub_000000014060C040(&tLocal1);
    }
}
