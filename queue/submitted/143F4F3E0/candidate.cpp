// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F4F3E0;
struct Object_143F4F3E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};

void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0

// 0x0000000143F4F3E0
bool sub_0000000143F4F3E0(void* pArg1, void* pArg2)
{
    Object_143F4F3E0 tLocal1;
    sub_000000014069E3F0(pArg1, &tLocal1);
    float fLocal2 = (float)tLocal1.n08 / 2.0f;
    float fLocal3 = (float)tLocal1.n0C / 2.0f;
    float fLocal4 = (float)(int)pArg2 - ((float)tLocal1.n00 + fLocal2);
    float fLocal5 = (float)*(int*)((char*)&pArg2 + 4) - ((float)tLocal1.n04 + fLocal3);
    return 1.0f >= fLocal4 * fLocal4 / (fLocal2 * fLocal2) + fLocal5 * fLocal5 / (fLocal3 * fLocal3);
}
