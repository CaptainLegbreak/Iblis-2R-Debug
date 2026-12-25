// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1452D4050)(void*, void*, int, void*);
struct Buffer;
struct Object_1452D4050;
struct Object_1452D4050_1;
struct Object_1452D4050_1
{
    char _unk0x00[0x28];
};
struct Object_1452D4050
{
    char _unk0x00[0x18];
    Fn_1452D4050** p18;                     // 0x18
    char _unk0x20[0xBC];
    int nDC;                                // 0xDC
    char _unk0xE0[0xE8];
    void* p1C8;                             // 0x1C8
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001452D5A90(void*, void*);   // 0x00000001452D5A90
void* sub_00000001452D9040(void*, void*);   // 0x00000001452D9040

// 0x00000001452D4050
void sub_00000001452D4050(Object_1452D4050* pArg1)
{
    Fn_1452D4050** pLocal1 = pArg1->p18;
    Fn_1452D4050 pLocal2 = **pArg1->p18;
    Object_1452D4050_1 tLocal3;
    void* pLocal4;
    sub_00000001452D5A90(&tLocal3, *(void**)sub_00000001452D9040(&pLocal4, pArg1));
    int nLocal5 = pArg1->nDC / 2;
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)"PingClientKillTask", (unsigned long long)sub_0000000140335370(&nLocal7));
    pArg1->p1C8 = pLocal2(pLocal1, &tLocal6, nLocal5, &tLocal3);
    FreeBuffer(tLocal6);
    sub_0000000140356920(&tLocal3);
}
