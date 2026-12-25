// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332E840;
struct Object_14332E840_1;
struct Object_14332E840_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14332E840
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_00000001433090D0(void*, int);   // 0x00000001433090D0

// 0x000000014332E840
void sub_000000014332E840(void* pArg1, Object_14332E840* pArg2)
{
    Object_14332E840* pLocal1 = pArg2;
    Object_14332E840_1* pLocal2 = (Object_14332E840_1*)sub_00000001433090D0((char*)pArg1 - 32, 60);
    pLocal2->p10 = pLocal1->p10;
}
