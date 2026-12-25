// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438412D0;
struct Object_1438412D0
{
    void* _unk0x00[4];
};

void sub_000000014383FCA0(void*, void*, void*);   // 0x000000014383FCA0
void* sub_0000000143848090(void*, void*);   // 0x0000000143848090
void sub_0000000143849120(void*);   // 0x0000000143849120

// 0x00000001438412D0
void sub_00000001438412D0(void* pArg1, void* pArg2)
{
    Object_1438412D0 tLocal1;
    sub_000000014383FCA0(pArg1, (void*)"tiles", sub_0000000143848090(&tLocal1, pArg2));
    sub_0000000143849120(&tLocal1);
}
