// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_144891260;
struct Object_144891260
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x4F];
    unsigned char n78;                      // 0x78
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90

// 0x0000000144891260
void* sub_0000000144891260(void* pArg1, Object_144891260* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    sub_00000001403FEA90(&tLocal1, (void*)"[");
    sub_00000001403FEA90(&tLocal1, (void*)"prog:");
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)(&pArg2->n00));
    sub_00000001403FEA90(&tLocal1, (void*)" v:");
    sub_00000001403D8E40(&tLocal1, pArg2->n78);
    sub_00000001403FEA90(&tLocal1, (void*)" loc:");
    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)(&pArg2->n28));
    sub_00000001403FEA90(&tLocal1, (void*)"]");
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
