// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C53E0;
struct Object_1406C53E0_1;
struct Object_1406C53E0_1
{
    void* _unk0x00[2];
};
struct Object_1406C53E0
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000149E8A170[];   // 0x0000000149E8A170
extern int g_0000000149E8A1C8;   // 0x0000000149E8A1C8
extern char g_0000000149E8A1D0[];   // 0x0000000149E8A1D0
float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40
void sub_000000014060C040(void*);   // 0x000000014060C040
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
void sub_00000001406C48C0();   // 0x00000001406C48C0
void* sub_00000001406C7CA0(void*, void*);   // 0x00000001406C7CA0
void* sub_00000001406C7E70(void*, void*);   // 0x00000001406C7E70
void* sub_00000001406C9C40(void*);   // 0x00000001406C9C40
void D2SoundSampleDestroy(void*);   // 0x00000001415666E0

// 0x00000001406C53E0
void sub_00000001406C53E0()
{
    if (g_0000000149E8A1C8 == 0)
        return;
    sub_00000001406C48C0();
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0); ++nLocal1)
    {
        Object_1406C53E0* pLocal2 = (Object_1406C53E0*)sub_00000001406C7E70(g_0000000149E8A1D0, (void*)nLocal1);
        D2SoundSampleDestroy(&pLocal2->n00);
        Object_1406C53E0_1 tLocal3;
        sub_000000014060BB40(&tLocal3, nullptr);
        Handle_14068CC20(&pLocal2->n00, &tLocal3);
        sub_000000014060C040(&tLocal3);
    }
    g_0000000149E8A1C8 = 0;
    sub_00000001406C7CA0(g_0000000149E8A170, nullptr);
}
