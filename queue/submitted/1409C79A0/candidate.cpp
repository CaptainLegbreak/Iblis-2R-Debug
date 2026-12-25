// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409C79A0;
struct Object_1409C79A0_1;
struct Object_1409C79A0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1409C79A0
{
    char _unk0x00[0xD0];
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_00000001409C2E80(void*, void*);   // 0x00000001409C2E80
float sub_00000001409C4090(void*);   // 0x00000001409C4090
bool sub_00000001409C73C0(void*, void*);   // 0x00000001409C73C0
void* sub_00000001409C8380(void*);   // 0x00000001409C8380

// 0x00000001409C79A0
bool sub_00000001409C79A0(Object_1409C79A0_1* pArg1, void* pArg2)
{
    Object_1409C79A0 tLocal1;
    void* pLocal2 = sub_00000001409C2E80(&tLocal1, sub_00000001409C8380(&pArg1->n08));
    void* pLocal3 = *(void**)sub_0000000140352180(pArg2);
    bool bLocal4 = sub_00000001409C73C0(pLocal2, pLocal3);
    sub_00000001409C4090(&tLocal1);
    return bLocal4;
}
