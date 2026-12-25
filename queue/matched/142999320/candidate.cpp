// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142999320;
struct Object_142999320_1;
struct Object_142999320_2;
struct Object_142999320_2
{
    void* _unk0x00[2];
};
struct Object_142999320_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_142999320
{
    char _unk0x00[0x258];
    Object_142999320_2 t258;                // 0x258
    char _unk0x268[0x48];
    Object_142999320_1* p2B0;               // 0x2B0
};

void* sub_000000014298B200(void*, void*);   // 0x000000014298B200
// iblis: differs its result is used here
void* sub_000000014298C300();   // 0x000000014298C300
void* sub_00000001429C64C0(void*);   // 0x00000001429C64C0
void sub_00000001429CC730(void*, void*, void*, unsigned char);   // 0x00000001429CC730

// 0x0000000142999320
void sub_0000000142999320(void** pArg1, void** pArg2, unsigned char nArg3)
{
    Object_142999320* pLocal1 = (Object_142999320*)sub_000000014298C300();
    Object_142999320_1* pLocal2 = pLocal1->p2B0;
    sub_00000001429CC730(pLocal2, *pArg1, *pArg2, nArg3);
    Object_142999320_2 tLocal3;
    sub_000000014298B200(&tLocal3, sub_00000001429C64C0(&pLocal1->p2B0->n60));
    pLocal1->t258 = tLocal3;
}
