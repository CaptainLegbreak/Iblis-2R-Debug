// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E0A300;
struct Object_143E0A300_1;
struct Object_143E0A300_1
{
    void* _unk0x00[3];
};
struct Object_143E0A300
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void sub_000000014055D760(void*);   // 0x000000014055D760
bool sub_00000001405DA5E0(void*);   // 0x00000001405DA5E0
void* sub_00000001405DE3A0(void*, void*);   // 0x00000001405DE3A0
void sub_0000000143E09540(void*, void*, void*, void*);   // 0x0000000143E09540

// 0x0000000143E0A300
void sub_0000000143E0A300(Object_143E0A300* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143E0A300* pLocal1 = pArg1;
    Object_143E0A300_1 tLocal2;
    bool bLocal3 = !sub_00000001405DA5E0(sub_00000001405DE3A0(pLocal1, &tLocal2));
    sub_000000014055D760(&tLocal2);
    if (bLocal3)
        return;
    void* pLocal4 = pArg1->p10;
    sub_0000000143E09540(pLocal4, pArg2, pArg3, pArg4);
}
