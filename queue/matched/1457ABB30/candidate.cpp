// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457ABB30;
struct Object_1457ABB30
{
    char _unk0x00[0x3D0];
    void* p3D0;                             // 0x3D0
};

bool sub_00000001457ABBE0(void*);   // 0x00000001457ABBE0

// 0x00000001457ABB30
void sub_00000001457ABB30(Object_1457ABB30* pArg1, void* pArg2)
{
    if (!sub_00000001457ABBE0(pArg1))
        pArg1->p3D0 = pArg2;
}
