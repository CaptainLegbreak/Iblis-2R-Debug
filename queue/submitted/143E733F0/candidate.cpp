// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E733F0;
struct Object_143E733F0_1;
struct sub_000000014033A950_Object;
struct Object_143E733F0_1
{
    char _unk0x00[0x68];
};
struct Object_143E733F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x357];
    void* p360;                             // 0x360
    void* p368;                             // 0x368
    unsigned char n370;                     // 0x370
    char _unk0x371[0x7];
    unsigned char n378;                     // 0x378
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143E74110(void*);   // 0x0000000143E74110
void* sub_0000000143E7C6A0(void*);   // 0x0000000143E7C6A0
void* sub_0000000143E7D5C0(void*);   // 0x0000000143E7D5C0

// 0x0000000143E733F0
void sub_0000000143E733F0(Object_143E733F0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n370);
    pArg1->p360 = nullptr;
    pArg1->p368 = nullptr;
    pArg1->n378 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E733F0_1* pLocal3 = (Object_143E733F0_1*)sub_0000000143E7C6A0(pLocal2);
    for (Object_143E733F0_1* pLocal4 = (Object_143E733F0_1*)sub_0000000143E7D5C0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E733F0_1* pLocal5 = pLocal3;
        sub_0000000143E74110(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}
