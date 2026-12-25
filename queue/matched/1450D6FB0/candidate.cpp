// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1450D6FB0;
struct sub_000000014033A950_Object;
struct Object_1450D6FB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001450D81E0(void*, void*);   // 0x00000001450D81E0

// 0x00000001450D6FB0
void* sub_00000001450D6FB0(Object_1450D6FB0* pArg1, Object_1450D6FB0* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n00);
    if (pArg1 != pArg2)
    {
        Buffer tLocal2;
        String_000000014005D040(&pArg1->n08, sub_00000001450D81E0(pArg2, &tLocal2));
        FreeBuffer(tLocal2);
    }
    Object_1450D6FB0* pLocal3 = pArg1;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal3;
}
